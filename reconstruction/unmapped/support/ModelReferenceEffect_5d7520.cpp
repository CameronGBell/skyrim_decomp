// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5d7520 ModelReferenceEffect::SaveGame_140558940
// Adapted bodies: none.
#include "ModelReferenceEffect_5d7520.h"

// Serialize base effect state, art object, animation graph block, and cleared runtime flags.
void ModelReferenceEffect::SaveGame_140558940(ModelSaveBuffer* a_buf)
{
    ModelRefEffectBase::SaveGame(a_buf);
    a_buf->SaveForm(artObjectB8, 0u);

    ModelTargetRef* target = nullptr;
    if (controllerC8 != nullptr && controllerC8->owner18 != nullptr) {
        target = controllerC8->owner18->GetTarget();
    }

    if (a_buf != nullptr) {
        ModelGraphSaveAdapter adapter(a_buf);
        const std::uint32_t   marker = a_buf->BeginBlock();
        const std::uint32_t   startPos = a_buf->pos14;
        const bool            flag = ((g_modelSaveLoadGame->flags340 >> 2) & 1u) != 0u;
        if (!animHolder48.SaveAnimGraph(&adapter, flag)) {
            target->FallbackSave(a_buf, g_modelFallbackScale);
        }
        a_buf->EndBlock(a_buf->pos14 - startPos, marker);
    }

    const std::uint32_t savedFlags = flagsD0 & ~0x10u;
    a_buf->SaveDataEndian(&savedFlags, 4u, 4u, 0u);
}
