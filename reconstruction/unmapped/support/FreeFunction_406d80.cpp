// Source exposure: mixed (community declarations; CrashLogger PDB names; public Fallout 4 sibling NiPointer helpers; F3/F4 sibling bodies the origin check flagged as similar, not opened; the pinned image listing; declarations of the included project header BSHandleRefObject.h and referenced project headers bhkCharProxyController_10976a0.h and BSPointerHandleLookup.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; NiPointer methods adapted from momusdigital/f4_decomp@ac7151ed include/NiPointer.h (CC0-1.0); Havok collidable layout after bshavok/bhkCharProxyController_10976a0.h; BSPointerHandleLookup::Lookup adapted from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x406d80 Function406d80
// CI hash: 0x406d80 ?Function406d80@@YA_NPEAVTriggerEntry406d80@@PEBUhkpCollidable@@AEBV?$NiPointer@VTESObjectREFR@@@@@Z
// Adapted bodies: NiPointer::NiPointer(const NiPointer&), NiPointer::Acquire, NiPointer::Release, NiPointer::~NiPointer, NiPointer::operator= from momusdigital/f4_decomp@ac7151ed include/NiPointer.h (CC0-1.0); BSPointerHandleLookup::Lookup from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
#include "FreeFunction_406d80.h"

// Validates a collidable entering a trigger volume and dispatches TESTriggerEnterEvent if eligible.
bool Function406d80(TriggerEntry406d80* a_self, const hkpCollidable* a_collidable, const NiPointer<TESObjectREFR>& a_triggerRef)
{
    constexpr std::uint8_t  kActivatorType = 0x18;
    constexpr std::uint8_t  kActorCharacterType = 0x3E;
    constexpr std::uint32_t kCharControllerLayer = 0x1E;

    bool result = false;
    if (a_collidable) {
        const CollisionFilterInfo filterInfo = a_collidable->broadPhaseHandle.collisionFilterInfo;
        TESObjectREFR* const      ref = TESHavokUtilities::FindCollidableRef(a_collidable);
        if (ref) {
            bool                  keywordOk = true;
            TESBoundObject* const baseObj = a_triggerRef->data.objectReference;
            if (baseObj->formType == kActivatorType) {
                BGSKeyword* const keyword = static_cast<TESObjectACTI*>(baseObj)->GetBGSKeyword();
                if (keyword) {
                    keywordOk = ref->HasKeyword(keyword);
                }
            }

            if (keywordOk) {
                Actor* const actor = ref->formType == kActorCharacterType ? static_cast<Actor*>(ref) : nullptr;
                const bool   isBodyCollision =
                    actor && a_collidable->GetRigidBody() && filterInfo.GetLayer() != kCharControllerLayer;
                const bool isDeadOrDown = ref->IsDead(false) || (actor && actor->IsKnockedDown());
                if (!isBodyCollision || isDeadOrDown) {
                    if (a_self->list28.Function407110(ref)) {
                        const float threshold = g_triggerCooldown209e480;
                        if (a_self->timer58.GetElapsedSeconds() > threshold) {
                            {
                                const ObjectRefHandlePtr enteredRef(ref->GetHandle());
                                ScriptEventSourceHolder* const events = GetScriptEventSourceHolder();
                                const TESTriggerEnterEvent     event{ a_triggerRef, enteredRef };
                                events->triggerEnterSource.SendEvent(&event);
                            }
                            result = true;
                        }
                    }
                }
            }
        }
    }
    return result;
}
