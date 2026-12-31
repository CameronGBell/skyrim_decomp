// Source exposure: mixed (community headers; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_8_o2.cpp:369
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3c2ae0 TESNPC::InitParts
// Adapted bodies: TESNPC::InitParts, from src/f4staging/f4blk_1405b0000_8_o2.cpp (CC0-1.0)
#include "TESNPC_3c2ae0.h"

// Fills a biped for a reference of this person: default items, skin, worn items and weapons.
void TESNPC::InitParts(TESObjectREFR* a_ref, const BSTSmartPointer<BipedAnim>& a_biped, bool a_initWorn)
{
    if (a_biped && !a_initWorn) {
        for (std::uint32_t i = 0; i < kBipedObjectCount; ++i) {
            if (a_biped->bufferedObjects[i].item) {
                return;
            }
        }
    }

    Actor* actor = a_ref->AsActor();
    if (actor && actor->currentProcess) {
        Set3DUpdateFlag(*actor->currentProcess, 1);
    }

    if (!a_ref->TESObjectREFR::Get3D2() || a_initWorn) {
        bool wear = Function3b03c0(a_ref);
        wear |= a_initWorn;
        if ((unk242 || formID == 7) && !g_saveLoadGame3223e18->IsFlag1()) {
            InventoryChanges* inventory = a_ref->GetInventoryChanges();
            if (inventory) {
                ShouldRunDefaultWornVisitor visitor;
                inventory->VisitWornItems(visitor);
                wear = visitor.result;
            }
        }
        if (wear) {
            bool weapon = true;
            if (actor && actor->currentProcess) {
                const ActorPackage* package = GetRunningPackage(*actor->currentProcess);
                if (package && IsWithoutWeapon(*package)) {
                    weapon = false;
                }
            }
            Function3c4440(a_ref, true, weapon, false, false);
        }
    }

    if (a_biped) {
        TESObjectARMO* bipedSkin = skin;
        if (!bipedSkin && race) {
            bipedSkin = race->skin;
        }
        const std::uint32_t sex = GetSex();
        a_biped->Function218730(race, bipedSkin, sex);
    }
    InitWorn(a_ref, a_biped);

    if (IsPlayer(a_ref)) {
        if (!g_value209c9c0) {
            InitWeapons(a_ref, a_biped);
        }
    }

    const BSTSmartPointer<BipedAnim>& playerBiped = GetPlayer()->GetBiped1(true);
    if (a_biped.get() != playerBiped.get()) {
        Function3c2940(a_ref, nullptr);
    }
}
