// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x5dce00 WeaponEnchantmentController::GetParticleAttachExtent
// Adapted bodies: none
#include "WeaponEnchantmentController_5dce00.h"

#include <cfloat>
#include <cmath>

// Returns the distance from the weapon attach root to its world bound center plus bound radius, or FLT_MAX.
float WeaponEnchantmentController::GetParticleAttachExtent()
{
    float result = FLT_MAX;
    const std::int32_t source = caster->GetCastingSource();
    AIProcess* process = target->currentProcess;
    if (process)
    {
        InventoryEntryData* weaponEntry = process->GetCurrentWeapon(source == 0);
        if (weaponEntry && weaponEntry->object && weaponEntry->object->formType == FormType::Weapon)
        {
            NiAVObject* attachRoot = GetAttachRoot();
            if (attachRoot)
            {
                if (attachRoot->worldBoundRadius <= 0.0f)
                {
                    NiUpdateData updateData{ 0.0f, 0 };
                    attachRoot->Functionee0930(&updateData);
                }

                const float dx = attachRoot->worldBoundCenter.x - attachRoot->worldTranslate.x;
                const float dy = attachRoot->worldBoundCenter.y - attachRoot->worldTranslate.y;
                const float dz = attachRoot->worldBoundCenter.z - attachRoot->worldTranslate.z;
                result = sqrtf(dx * dx + dy * dy + dz * dz) + attachRoot->worldBoundRadius;
            }
        }
    }

    return result;
}
