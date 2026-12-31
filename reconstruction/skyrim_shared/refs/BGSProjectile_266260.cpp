// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations; the merged contrib_arrowprojectile/ArrowProjectile_7de120.h for the projectile field offsets; the merged skyrim_shared/refs/BSPointerHandleLookup.h for the lookup steps; the FNV, Fallout 3 and public Fallout 4 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the handle lookup in the header follows the merged skyrim_shared/refs/BSPointerHandleLookup.h; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 resembles Actor::GetActorBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 resembles NiPointer::reset (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x266260 BGSProjectile::Activate
// Adapted bodies: LookupHandle266260 follows the steps of the merged skyrim_shared/refs/BSPointerHandleLookup.h; nothing else is known to be adapted. The origin check reports BSHandleRefObject::IncRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 (CC0-1.0), BSHandleRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fe0000_8_f4.cpp:941 (CC0-1.0), Actor::GetActorBase as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_o2_mbstarray.cpp:143 (CC0-1.0), Projectile::GetProjectileBase as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 (CC0-1.0), NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 (CC0-1.0), NiPointer::operator= as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 (CC0-1.0), and NiPointer::reset as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ad0000_1_f4_mbstarray.cpp:52 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them.
#include "BGSProjectile_266260.h"

// Only an actor can use a projectile. A projectile that can be turned off is turned off; one that can be picked up is
// replaced by a reference to its ammunition, owned by the actor and activated by it, and the projectile is killed.
bool BGSProjectile::Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount)
{
    Actor* const actor = a_activatorRef->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_activatorRef) : nullptr;
    Projectile* const projectile = a_targetRef->AsProjectile();
    bool result = false;
    if (actor && projectile) {
        if (FlagBitSet266260(projectile->GetProjectileBase()->data.flags, BGSProjectileData::kCanTurnOffBit) &&
            !FlagBitSet266260(projectile->flags, Projectile::kChainShatterBit)) {
            if (projectile->TurnOff(actor, false)) {
                result = true;
            }
        }
        if (FlagBitSet266260(projectile->GetProjectileBase()->data.flags, BGSProjectileData::kCanPickUpBit)) {
            TESObjectCELL* const cell = projectile->parentCell;
            TESBoundObject* const ammo = projectile->ammoSource;
            TESDataHandler* const dataHandler = g_dataHandler219ded8;
            TESWorldSpace* const worldSpace = projectile->GetWorldspace();
            ObjectRefHandle handle = dataHandler->CreateReferenceAtLocation(
                ammo, projectile->data.location, projectile->data.angle, cell, worldSpace, nullptr, nullptr, nullptr, false, true);
            const LookedUpRef266260 pickedUp(handle);
            TESObjectREFR* const ref = pickedUp.get();
            // the image sets the owner before it tests the new reference
            ref->SetOwner(reinterpret_cast<TESForm*>(actor->GetActorBase()));
            const bool activated = ref && ref->ActivateRef(a_activatorRef, a_arg3, a_object, a_targetCount, false);
            projectile->Kill();
            return activated;
        }
    }
    return result;
}
