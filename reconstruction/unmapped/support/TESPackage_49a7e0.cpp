// Source exposure: mixed (the public Fallout 4 sibling decompilation through the merged unit TESPackage_499cf0; community declarations through the included merged headers; the pinned image listing).
// Code origin: from the listing, following TESPackage::GetLocationWorld of the merged unit TESPackage_499cf0, which is adapted from the sibling decompilation.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140710000_a_f4.cpp:9
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x49a7e0 TESPackage::GetSecondLocationWorld
// CI hash: 0x49a7e0 ?GetSecondLocationWorld@TESPackage@@QEAAPEAVTESWorldSpace@@PEAVActor@@@Z
// Adapted bodies: TESPackage::GetSecondLocationWorld follows TESPackage::GetLocationWorld of the merged unit TESPackage_499cf0 (from the sibling source above).
#include "TESPackage_49a7e0.h"

// Returns the worldspace for the second location of this package as it applies to the actor, or null when none is found.
TESWorldSpace* TESPackage::GetSecondLocationWorld(Actor* a_actor)
{
    TESWorldSpace*   world = nullptr;
    PackageLocation* location = GetPackageSecondLocation();
    if (!location || location->Function4a3480() == PackageLocation::kNearPackageStartLocation) {
        if (a_actor) {
            world = a_actor->Function303b00();
        }
    } else {
        // NOTE: original asks for the kind of the place for the test above and again here.
        switch (location->Function4a3480()) {
        case PackageLocation::kInCell:
            // NOTE: original asks for the cell for the test and again for its use.
            if (location->Function4a35f0()) {
                world = static_cast<TESObjectCELL*>(location->Function4a35f0())->GetWorldSpace();
            }
            break;
        case PackageLocation::kNearReference:
            // NOTE: original asks for the reference for the test and again for its use.
            if (location->Function4a3550()) {
                world = location->Function4a3550()->GetWorldSpace();
            }
            break;
        case PackageLocation::kNearLinkedReference:
            // NOTE: original looks the linked reference up for the test and again for its use.
            if (a_actor && a_actor->GetLinkedRef(nullptr)) {
                world = a_actor->GetLinkedRef(nullptr)->GetWorldSpace();
            }
            break;
        case PackageLocation::kNearEditorLocation:
            if (a_actor) {
                world = a_actor->Function6767c0();
            }
            break;
        case PackageLocation::kObjectID:
        case PackageLocation::kObjectType:
            if (a_actor && a_actor->currentProcess && a_actor->currentProcess->GetPackageThatIsRunning() == this) {
                ObjectRefHandlePtr target(a_actor->currentProcess->Function6ea9c0());
                world = target ? target->GetWorldSpace() : a_actor->GetWorldSpace();
            } else if (a_actor == g_player3230778 && packType == kInGameDialogue) {
                RefPtr17ebe0 target(static_cast<DialoguePackage*>(this)->unkE4);
                if (target) {
                    world = target->GetWorldSpace();
                }
            }
            break;
        }
    }
    return world;
}
