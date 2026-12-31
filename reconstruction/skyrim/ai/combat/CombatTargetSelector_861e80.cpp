// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x861e80 CombatTargetSelector::Function861e80
// Adapted bodies: none
#include "CombatTargetSelector_861e80.h"

void CombatTargetSelector::Function861e80(Arg636ab0* a_arg)
{
    Function853f90();
    unk10 = nullptr;
    {
        std::uint32_t formId = 0;
        a_arg->ReadFormID(formId);
        Actor* actor = dynamic_cast<Actor*>(TESForm::LookupFormById(formId));
        std::uint32_t handle;
        if (actor && (actor->refCount & 0x3FF) == 0) {
            handle = kNullHandle;
        } else {
            Local17d4b0 local;
            Function17d4b0(&local, actor);
            handle = local.value;
        }
        unk18 = handle;
    }
    a_arg->LoadDataEndian(&unk1C, 4, 4);
    a_arg->LoadDataEndian(&unk20, 4, 4);
}
