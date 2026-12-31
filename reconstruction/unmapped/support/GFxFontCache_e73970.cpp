// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// Recipe reason: Scaleform is built without exceptions, and the function's stack-allocated caps struct triggers a stack security cookie check in the image.
// 0xe73970 GFxFontCache::SetRenderer
// CI hash: 0xe73970 ?SetRenderer@GFxFontCache@@QEAAXPEAVRenderer_e73970@@@Z
// Adapted bodies: none.
// kCapsEventHandlerMask, caps: GUESS(low)
#include "GFxFontCache_e73970.h"

// Replaces the active renderer, queries its capabilities, and registers the event handler when supported.
void GFxFontCache::SetRenderer(Renderer_e73970* a_renderer)
{
    constexpr std::uint32_t kCapsEventHandlerMask = 0x60000u;
    if (renderer != a_renderer) {
        if (renderer) {
            ReleaseRenderer();
        }
        renderer = a_renderer;
        RenderCaps_e73970 caps;
        hasHandler = false;
        renderer->GetCaps(&caps);
        if ((caps.capBits & kCapsEventHandlerMask) != 0) {
            hasHandler = true;
            renderer->AddEventHandler(&handler);
        }
    }
}
