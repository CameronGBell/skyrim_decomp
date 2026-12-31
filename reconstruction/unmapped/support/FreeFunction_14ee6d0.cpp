// Source exposure: mixed (this project's unit for 0x14ee060; unmapped/support/FreeFunction_1554fe0.h, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows FreeFunction_14ee060.cpp.
// SPDX-License-Identifier: CC0-1.0
// Labels: in the unit's header.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14ee6d0 Function14ee6d0
// CI hash: 0x14ee6d0 ?Function14ee6d0@@YAXPEAUEffectManager_14ee060@@IPEAVRefObject1554fe0@@1IPEAURenderParam_14ee060@@@Z
// Adapted bodies: none.
#include "FreeFunction_14ee6d0.h"

// Renders the effect of the given index with 3 textures under memory context 0x21.
void Function14ee6d0(EffectManager_14ee060* a_self, std::uint32_t a_effectIndex, RefObject1554fe0* a_sourceA, RefObject1554fe0* a_sourceB, std::uint32_t a_texIdC, RenderParam_14ee060* a_param)
{
    AutoMemContext context(0x21u);
    ImageSpaceEffect_14ee060* const effect = a_self->effects28[a_effectIndex];
    ImageSpaceTexture_14ee060 texA;
    ImageSpaceTexture_14ee060 texB;
    ImageSpaceTexture_14ee060 texC;
    Function1554fe0(&texA.slot00, a_sourceA);
    Function1554fe0(&texB.slot00, a_sourceB);
    texC.Init_1554f40(a_texIdC);
    if (effect) {
        effect->SetTexture_1554640(0u, &texC, 0u);
        effect->SetTexture_1554640(1u, &texA, 0u);
        effect->SetTexture_1554640(2u, &texB, 0u);
        void* const target = a_self->GetTarget();
        effect->Render_08(target, a_param);
        effect->SetTexture_1554640(0u, nullptr, 0u);
        effect->SetTexture_1554640(1u, nullptr, 0u);
        effect->SetTexture_1554640(2u, nullptr, 0u);
    }
}
