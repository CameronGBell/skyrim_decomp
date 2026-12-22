// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9eefb0 SingleActorArgument::vfunc_1
// Adapted bodies: none
#include "SingleActorArgument_9eefb0.h"

// Packs the stored actor form into the script argument list under memory tag 0x14, or assigns an empty value.
bool SingleActorArgument::vfunc_1(ActorArgList* a_args)
{
    ActorArgMemTagScope memTag(0x14u);
    a_args->Prepare(1u);
    if (actorForm != nullptr && actorForm->AsActor() != nullptr) {
        ActorArgVar packed(actorForm, context);
        a_args->destSlot->Assign(&packed);
    } else {
        ActorArgSlot* slot = a_args->destSlot;
        slot->Assign(GetEmptyActorArgVar());
    }
    return true;
}
