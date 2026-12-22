// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1537b10 Main::RenderFirstPersonView
// Adapted bodies: none.
#include "Main_1537b10.h"

// Mark the render state dirty only when its mode changes.
static inline void MainRenderSetMode(unsigned int mode)
{
    if (g_MainRenderMode != mode) {
        g_MainRenderMode = mode;
        g_MainRenderDirty |= 0x80;
    }
}

// Render the first-person view with a temporary depth range, then draw the secondary scene.
void Main::RenderFirstPersonView(bool alternate, bool closeRange)
{
    g_MainRenderRoot->flags &= ~1u;
    MainRenderScope viewScope(105);
    MainRenderRange range;
    g_MainRenderViewport.GetRange(range);
    g_MainRenderViewport.SetRange(0.0f, closeRange ? g_MainRenderNearLimit : g_MainRenderFarLimit);
    MainRenderSetMode(12);
    g_MainRenderTargets.SetColor(2, -1, 3, true);
    g_MainRenderTargets.SetDepth(7, 3, 0, false);
    MainRenderDraw(g_MainRenderCamera, g_MainRenderAccumulator, 0x43 | (alternate << 4));
    MainRenderSetMode(1);
    g_MainRenderViewport.SetRange(range.minimum, range.maximum);

// Restore the caller's context before entering the finish scope.
    MainRenderContext_tls_0x768 = viewScope.saved;
    {
        MainRenderScope finishScope(33);
        MainRenderFinish(g_MainRenderAccumulator, g_MainRenderCamera);
    }
    g_MainRenderTargets.SetColor(1, -1, 3, true);
    g_MainRenderTargets.SetColor(2, -1, 3, true);

    if (g_MainRenderScene && !(g_MainRenderScene->root->flags & 1)) {
        g_MainRenderTargets.SetColor(0, 1, 4, true);
        auto* root = g_MainRenderScene->root;
        const bool hidden = (root->flags & 1) != 0;
        root->flags &= ~1u;
        auto* camera = g_MainRenderView->camera;
        MainRenderPtr secondary(g_MainRenderSecondary);
// NOTE: The visible scene requires a live accumulator, retained through the draw.
        secondary.object->rendering = true;

        MainRenderPass pass;
        pass.accumulator.Assign(secondary.object);
        pass.camera.Assign(camera);
        pass.root.Assign(g_MainRenderScene->root);
        pass.Submit(0, false);
        MainRenderDraw(camera, secondary.object, 3);
        secondary.object->rendering = false;
        secondary.Assign(nullptr);
        if (hidden) {
            g_MainRenderScene->root->flags |= 1;
        } else {
            g_MainRenderScene->root->flags &= ~1u;
        }
    }

    if (g_MainRenderScene) {
        g_MainRenderTargets.SetColor(0, 1, 4, true);
        auto* camera = g_MainRenderView->camera;
        g_MainRenderScene->Draw(2, g_MainRenderSecondary, camera);
    }
}
