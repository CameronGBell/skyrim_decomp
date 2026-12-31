// Source exposure: mixed (this project's unit for 0x14ee060; unmapped/support/FreeFunction_1554fe0.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows FreeFunction_14ee060.cpp.
// SPDX-License-Identifier: CC0-1.0
// Labels: in the unit's header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ee870 RenderEffect_14ee870
// CI hash: 0x14ee870 ?RenderEffect_14ee870@@YAXPEAUEffectManager_14ee060@@PEAUImageSpaceEffect_14ee060@@PEAVRefObject1554fe0@@IPEAURenderParam_14ee060@@@Z
// 0x14ee590 Function14ee590
// CI hash: 0x14ee590 ?Function14ee590@@YAXPEAUEffectManager_14ee060@@IPEAVRefObject1554fe0@@IPEAURenderParam_14ee060@@@Z
// Adapted bodies: none.
#include "FreeFunction_14ee870.h"

// Renders one effect with 2 textures; without an effect nothing is drawn.
void RenderEffect_14ee870(EffectManager_14ee060* a_self, ImageSpaceEffect_14ee060* a_effect, RefObject1554fe0* a_sourceA, std::uint32_t a_texIdB, RenderParam_14ee060* a_param)
{
    AutoMemContext context(0x21u);
    ImageSpaceTexture_14ee060 texA;
    ImageSpaceTexture_14ee060 texB;
    Function1554fe0(&texA.slot00, a_sourceA);
    texB.Init_1554f40(a_texIdB);
    if (a_effect) {
        a_effect->SetTexture_1554640(0u, &texB, 0u);
        a_effect->SetTexture_1554640(1u, &texA, 0u);
        void* const target = a_self->GetTarget();
        a_effect->Render_08(target, a_param);
        a_effect->SetTexture_1554640(0u, nullptr, 0u);
        a_effect->SetTexture_1554640(1u, nullptr, 0u);
    }
}

// Renders the effect of the given index under memory context 0x21.
void Function14ee590(EffectManager_14ee060* a_self, std::uint32_t a_effectIndex, RefObject1554fe0* a_sourceA, std::uint32_t a_texIdB, RenderParam_14ee060* a_param)
{
    AutoMemContext context(0x21u);
    RenderEffect_14ee870(a_self, a_self->effects28[a_effectIndex], a_sourceA, a_texIdB, a_param);
}
