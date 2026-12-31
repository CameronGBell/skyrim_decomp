// Source exposure: mixed (a sibling body named by the origin check and not opened; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x92c240 FaderMenu::RunFade
// CI hash: 0x92c240 ?RunFade@FaderMenu@@QEAAXPEAVFaderData@@_N@Z
// Adapted bodies: Assign follows BSTSmartPointer::operator= of the merged unmapped/support/CoordData_428530.h; GPtr::operator-> from the merged bsscaleform/BSScaleformManager_1170350.h and FreeFunction_1178880.h (CommonLibSSE-NG, MIT), which stands in bsscaleform/GFxMovieView_907130.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_4_f4.cpp:144 resembles Assign (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#include "FaderMenu_92c240.h"

// Turns a script value into a truth value.
static inline void SetBoolean(GFxValue& a_value, bool a_boolean)
{
    if (a_value.IsManaged()) {
        a_value.ReleaseManaged();
    }
    a_value.type = GFxValue::kBoolean;
    a_value.boolean = a_boolean;
}

// Holds another object: the new one gets its reference before the old one loses its own.
static inline void Assign(BSTSmartPointer<CountedObject>& a_pointer, CountedObject* a_object)
{
    CountedObject* const old = a_pointer.ptr;
    if (a_object != old) {
        if (a_object) {
            // the count is shared between threads
            _InterlockedIncrement(&a_object->refCount);
        }
        a_pointer.ptr = a_object;
        if (old && old->DecRef() == 0) {
            delete old;
        }
    }
}

// Sends the fade to the movie, then stores the depth, the pause flag and the held object of the data.
void FaderMenu::RunFade(FaderData* a_data, bool a_isShown)
{
    if (uiMovie.object) {
        GFxValue args[4];
        SetBoolean(args[0], a_data->fadingOut);
        SetBoolean(args[1], a_data->unk25);
        args[2].SetNumber(a_data->fadeDuration);
        args[3].SetNumber(a_data->holdDuration);
        uiMovie->Invoke(g_fadeMethod1974c70, nullptr, args, 4);

        unk39 = !a_data->fadingOut && a_data->unk26;
        depthPriority = a_data->depthPriority;
        if (a_isShown) {
            if (a_data->pausesGame) {
                menuFlags |= kPausesGame;
            } else {
                menuFlags &= ~kPausesGame;
            }
        } else {
            if (a_data->pausesGame) {
                g_ui219e5c0->SetPausesGame116b5f0(g_interfaceStrings21a05c8->faderMenu, true);
            } else {
                g_ui219e5c0->SetPausesGame116b5f0(g_interfaceStrings21a05c8->faderMenu, false);
            }
        }
        unk38 = a_data->fadeDuration > 0.0f;
        Assign(unk30, a_data->object.ptr);
    }
}
