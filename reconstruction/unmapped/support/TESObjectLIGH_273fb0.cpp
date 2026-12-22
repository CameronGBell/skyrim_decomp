// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x273fb0 TESObjectLIGH::InitItemImpl
// Adapted bodies: none
#include "TESObjectLIGH_273fb0.h"

// Initializes the light form's destructible and model components, resolves its sound and lens flare form IDs, and marks it initialized.
void TESObjectLIGH::InitItemImpl()
{
    if (TestLightFlag(formFlags, 3)) {
        return;
    }

    destructibleComp.InitDestructible(this);
    modelComp.InitModel(this);

    std::uint32_t id = soundSlot.formId;
    if (id != 0) {
        LightModFile* file = GetFile(-1);
        AddCompileIndex(&id, file);
        soundSlot.form = LookupSoundForm(id);
    }

    id = lensSlot.formId;
    if (id != 0) {
        LightModFile* file = GetFile(-1);
        AddCompileIndex(&id, file);
        lensSlot.form = dynamic_cast<BGSLensFlare*>(LookupFormById(id));
    }

    SetInitialized(true);
}
