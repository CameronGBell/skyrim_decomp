// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c5400 TESNPC::sub_140365400
// CI hash: 0x3c5400 ?sub_140365400@TESNPC@@QEAAXPEAUTESNPCReference@@AEAPEAUTESNPCBiped@@AEAUTESNPCEquipment@@@Z
// Adapted bodies: none.
#include "TESNPC_3c5400.h"

// Apply the skin and equipped items, then refresh the owner's scene node.
void TESNPC::sub_140365400(TESNPCReference* owner, TESNPCBiped*& biped, TESNPCEquipment& equipment)
{
    auto* baseSkin = skin;
    if (!baseSkin && race) {
        baseSkin = race->defaultSkin;
    }
    biped->Configure(race, baseSkin, flags & 1);

    TESNPCReference* actor = nullptr;
    if (owner) {
        actor = owner->type == 0x3E ? owner : nullptr;
    }
    if (actor && actor->process) {
        actor->process->Begin(1);
    }

    for (unsigned i = 0; i < equipment.count; ++i) {
        auto* item = equipment.items[i];
        switch (item->Kind()) {
        case 0x1A:
            static_cast<TESNPCArmor*>(item)->ApplyArmor(race, biped, flags & 1);
            break;
        case 0x1F:
            biped->Attach(static_cast<TESNPCAccessory*>(item), true);
            break;
        case 0x29:
            biped->AttachWeapon(static_cast<TESNPCWeapon*>(item), 0);
            break;
        case 0x2A:
            biped->AttachAmmo(static_cast<TESNPCAmmo*>(item));
            break;
        }
    }

    ApplyExtras(owner, 0);
    if (actor && actor->process) {
        actor->process->End();
    }
    biped->Finish(1.0f, 0);

// NOTE: The final refresh requires a valid owner even when no actor was found.
    auto* node = owner->ops->getNode(owner);
    if (node) {
        node->ops->refresh(node);
        TESNPCUpdate update{ 0.0f, 0 };
        node->Update(update);
    }
}
