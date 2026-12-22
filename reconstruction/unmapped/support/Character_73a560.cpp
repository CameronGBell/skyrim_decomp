// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x73a560 Character::Func296_140693BF0
// Adapted bodies: none.
#include "Character_73a560.h"

// Save the active package and start a feeding package targeting the other actor.
void Character::Func296_140693BF0(CharacterFeedingActor* actor)
{
    if (dispatch->IsBlocked(this)) {
        return;
    }

    process->SetRunOncePackage(nullptr, this);
    process->ClearHeadTarget(0);
    if (GetPackageBeforeFeeding() && GetPackageBeforeFeeding()->IsInterruptPackage()) {
        dispatch->Interrupt(this);
    }

    auto* package = CharacterFeedingPackage::CreatePackage(CharacterFeedingPackage::kCannibal);
    package->flags |= CharacterFeedingPackage::feedingFlags;
    CharacterFeedingLocation location;
    location.SetLocationType(0);
    location.SetLocReference(this);
    package->SetLocation(location);

    CharacterFeedingTarget target;
    package->SetTarget(target);
    package->procedureType = CharacterFeedingPackage::PACKAGE_PROCEDURE_TYPE__Cannibal;
    package->target->SetTargetType(0);
    package->target->SetTargReference(actor);
    package->target->SetCount(0);

    process->RefreshTime();
    if (auto* previous = process->previous) {
        unsigned int handle;
        extra.SavePackage(previous, process->GetIndex(), process->GetHandle(handle),
            process->GetOptionA(), process->GetOptionB(), process->GetOptionC());
    }
    dispatch->ApplyPackage(this, package, false, true);
    actor->InitiateDoNothingPackage();
}
