// Source exposure: mixed (project declarations, CrashLogger names, and the pinned image listing; sibling resemblance lines in the header were added by the origin check after drafting and those files were not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x98a670 RenderShadowProjectionBatch
// Adapted bodies: none
// RenderShadowProjectionBatch: GUESS(low)
#include "FreeFunction_98a670.h"

// Select up to four shadow casters, project their bounds and render the occupied slots.
void RenderShadowProjectionBatch(ShadowPass* a_pass, NiCamera* a_camera)
{
    ShadowSceneNode* scene = g_shadowSceneNode;
    unsigned int mask = 0;
    unsigned int count = 0;
    unsigned int slot = 0;
    scene->ClearShadowCasterArray();
    g_renderer.Function10155b0(0, -1, 3, true);
    for (unsigned int i = 0; i < scene->casterCount; ++i) {
        BSShadowLight* caster = scene->GetShadowCasterLightByIndex(i);
        if (!caster) {
            continue;
        }
        if (count < 4 && caster->Unk_10(a_camera)) {
            scene->EnableLight(caster);
            scene->ReplaceShadowCasters(caster, slot, 1);
            caster->maskIndex = mask++;
            NiLight* light = caster->light;
            float radius = light->radius;
            NiPoint3 delta = light->position - a_camera->position;
            NiPoint3 low{};
            NiPoint3 high{};
            float distance = delta.Length();
            if (distance < radius + a_camera->nearDistance) {
                low.x = low.y = -1.0f;
                high.x = high.y = 1.0f;
            } else {
                NiBound bound{ light->position - (delta * radius) / distance, radius };
                a_camera->ProjectBound(bound, low, high, 0.00001f);
            }
            const unsigned int width = g_renderer.width;
            const unsigned int height = g_renderer.height;
            NiRect& rect = caster->projectedBoundingBox;
            rect.bottom = static_cast<int>((0.5f - high.y * 0.5f) * height);
            rect.top = static_cast<int>((0.5f - low.y * 0.5f) * height);
            rect.left = static_cast<int>((low.x + 1.0f) * 0.5f * width);
            rect.right = static_cast<int>((high.x + 1.0f) * 0.5f * width);
            caster->Unk_09(&slot, count, a_pass->views[a_pass->currentView]);
            ++count;
        } else {
            caster->Unk_0C();
        }
    }
    unsigned int index = 0;
    while (BSShadowLight* caster = scene->GetShadowCasterLightArrayEntry(index)) {
        caster->Unk_0A(&index);
    }
}
