// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original stand-in; the pinned image listing and community declarations only; Functionf5a030: written for this reconstruction from the listing and community declarations; the link walk is inferred from the listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf5b4e0 NiControllerSequence::~NiControllerSequence
// Adapted bodies: none
// CI hash: 0xf57cb0 ?Functionf57cb0@NiControllerSequence@@QEAAXXZ
// 0xf5a030 NiControllerSequence::Functionf5a030
// 0xf56d70 NiControllerSequence::Functionf56d70
// CI hash: 0xf56d70 ?Functionf56d70@NiControllerSequence@@QEAAMPEAUNiKeySyncTarget@@@Z
// 0xf57cb0 NiControllerSequence::Functionf57cb0
// Cookbook: 0xf57cb0 29
#include "NiControllerSequence.h"
#include <cfloat>
#include <intrin.h>

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
NiControllerSequence::NiControllerSequence()
{
}

// ~NiControllerSequence stays declared but undefined: the compared deleting destructor
// calls the complete destructor out of line (cookbook rule 18).

// Return whether this sequence is absent from the partner chain starting at a_other.
bool NiControllerSequence::Functionf5a030(NiControllerSequence* a_other)
{
    for (NiControllerSequence* cur = a_other->link; cur; cur = cur->link) {
        if (cur == this) {
            return false;
        }
    }
    return true;
}

// Return the time of the first text key accepted by the partner, or -FLT_MAX when none is.
float NiControllerSequence::Functionf56d70(NiKeySyncTarget* a_other)
{
    if (a_other && textKeyData) {
        std::uint32_t count = textKeyData->numKeys;
        NiTextKeyEntry* keys = textKeyData->keys;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (a_other->MatchKey(&keys[i].text)) {
                return keys[i].time;
            }
        }
    }
    return -FLT_MAX;
}

// Deactivate sequence if active and clear temporary interpolator controller and blend references.
void NiControllerSequence::Functionf57cb0()
{
    if (state != 0) {
        Deactivate(0.0f, false);
    }
    for (std::uint32_t i = 0; i < arraySize; ++i) {
        NiObject* ctlr = interpArray[i].interpCtlr;
        if (ctlr) {
            interpArray[i].interpCtlr = nullptr;
            // volatile: the reference count is shared between threads and decremented atomically.
            long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(ctlr->unknown08));
            if (count == 0) {
                ctlr->DeleteThis();
            }
        }
        interpArray[i].blendInterp = nullptr;
    }
}
