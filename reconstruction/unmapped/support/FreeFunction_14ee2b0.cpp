// Source exposure: mixed (this project's unit for 0x14ee060; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: RenderEffect_14ee2b0 repeats the inline function RenderEffect_14ee060 of the merged unmapped/support/FreeFunction_14ee060.cpp and adds a check for null.
// 0x14ee2b0 RenderEffect_14ee2b0
#include "FreeFunction_14ee2b0.h"

// Renders one effect with two textures; without an effect nothing is drawn.
void RenderEffect_14ee2b0(EffectManager_14ee060* a_self, ImageSpaceEffect_14ee060* a_effect, std::uint32_t a_texIdA, std::uint32_t a_texIdB, RenderParam_14ee060* a_param)
{
    AutoMemContext            context(0x21u);
    ImageSpaceTexture_14ee060 texA;
    ImageSpaceTexture_14ee060 texB;
    texA.Init_1554f40(a_texIdA);
    texB.Init_1554f40(a_texIdB);
    if (a_effect) {
        a_effect->SetTexture_1554640(0u, &texB, 0u);
        if (a_param) {
            a_effect->SetTexture_1554640(1u, &texA, a_param->field08);
        } else {
            a_effect->SetTexture_1554640(1u, &texA, 0u);
        }
        void* const target = a_self->GetTarget();
        a_effect->Render_08(target, a_param);
        a_effect->SetTexture_1554640(0u, nullptr, 0u);
        a_effect->SetTexture_1554640(1u, nullptr, 0u);
    }
}
