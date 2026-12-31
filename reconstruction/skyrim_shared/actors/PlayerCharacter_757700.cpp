// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; this project's shared handle header and merged units; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's NiPoint3::operator+= follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:57 (MIT); that body was not opened. The header's BSHandleRefObject::DecRefCount follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (MIT); that body was not opened. The handle smart pointer and its lookup body are copied from this project's shared header skyrim_shared/refs/BSPointerHandleLookup.h, with a stale handle cleared. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 and momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36, NiPoint3::operator+= as similar to momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 and momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16, and NiMatrix3::GetCol as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00700000_o2.cpp:82358 (CC0-1.0); those files were not opened while drafting; nothing was adapted from them; BSHandleRefObject is in the included skyrim_shared/refs/BSHandleRefObject.h
// 0x757700 PlayerCharacter::PickCrosshairReference
#include "PlayerCharacter_757700.h"

// Casts the crosshair pick ray from the camera and reacts to what it now points at.
void PlayerCharacter::PickCrosshairReference()
{
    UI* const ui = UI::GetSingleton();
    if (ui->numPausesGame > 0 || ui->numDontHideCursorWhenTopmost > 0) {
        return;
    }

    if (!PlayerCamera::GetSingleton()->Function8fb2a0() || !PlayerControls::GetSingleton()->Function7ae170()) {
        CrosshairPickData::GetSingleton()->Clear();
        playerFlags.shouldUpdateCrosshair = true;
        return;
    }

    NiPoint3 origin = g_zeroPoint331c458;

    NiPoint3 direction;
    g_cameraOwner3230740->camera128->world.rotate.GetCol(0, direction);

    if (CreateHandle687400() == PlayerCamera::GetSingleton()->cameraTarget &&
        PlayerCamera::GetSingleton()->IsInFirstPersonState()) {
        PlayerCamera::GetSingleton()->Function8f89b0(origin);
    } else {
        PlayerCamera::GetSingleton()->GetFirstPersonNodePosition(origin);
        PlayerCamera* const camera = PlayerCamera::GetSingleton();
        if (camera->IsInThirdPersonState() && !singleton->playerFlags.dragonRideTargetLocked) {
            NiPoint3 offset(0.0f, 0.0f, 0.0f);

            camera->Function8f9030(offset, true);
            origin += offset;
        }
    }

    // This first filter query's result is not read; the layer test below queries it again.
    std::uint32_t unusedFilterInfo;
    GetCollisionFilterInfo(unusedFilterInfo);

    CrosshairPickData* const pick = CrosshairPickData::GetSingleton();
    const BSPointerHandle<TESObjectREFR> oldTarget = pick->target;
    const std::uint8_t                   oldUnk34 = pick->unk34;

    if (!parentCell) {
        return;
    }
    bhkWorld* const world = parentCell->GetbhkWorld();
    if (!world) {
        return;
    }

    std::uint32_t currentFilter;
    const std::uint32_t layer = GetCollisionFilterInfo(currentFilter) >> 16;
    if (pick->collisionInfo != layer) {
        pick->SetCollisionInfo40b170(layer);
    }
    pick->Pick(world, origin, direction);

    BSPointerHandle<TESObjectREFR> target = pick->target;
    if (target.handle != kNullHandle) {
        RefrPointer17ebe0 ref(target);
        if (ref) {
            const FormType formType = ref->GetBaseObject()->formType;
            switch (formType) {
            case FormType::kActivator:
            case FormType::kContainer:
            case FormType::kDoor:
                {
                    const REFR_LOCK* const lock = ref->GetLock();
                    if (lock && lock->IsLocked() && !ref->IsAnOwner(singleton, true, false)) {
                        Function756d20(10, ref.get());
                    }
                }
                break;
            case FormType::kNPC:
                if (Function3ccaa0()) {
                    Function756d20(11, ref.get());
                }
                break;
            default:
                // the result of this form type test is not used
                Function1e0bf0(formType);
                break;
            }
        }
    }

    const bool changed = oldTarget != target || g_lastGrabPickRef32452b0 != pick->grabPickRef.handle;
    g_lastGrabPickRef32452b0 = pick->grabPickRef.handle;

    if ((!target && oldTarget && pick->unk34) || oldUnk34 != pick->unk34) {
        if (pick->unk34) {
            Function934f90(true, g_crosshairText20aee40, 0, false);
        } else {
            Function934f90(false, kEmptyString, 0, false);
        }
    } else if (changed) {
        playerFlags.shouldUpdateCrosshair = true;
    }
}
