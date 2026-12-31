// Source exposure: mixed (FNV and Fallout 3 sibling resemblances, neither opened while drafting; community headers; CrashLogger PDB names; the pinned image listing, public Fallout 4 sibling helpers through the shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6ab990 Actor::Function6ab990
// Adapted bodies: gamebryo/nimain/NiPointer_194880.h supplies the NiPointer constructors, assignments and destructor adapted from the public Fallout 4 sibling.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535; the former NiPointer::~NiPointer resembles it (not opened while drafting)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513; the former NiPointer::~NiPointer resembles it (not opened while drafting)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSHandleRefObject.cpp:12 (BSHandleRefObject::DecRefCount), include/RE/N/NiSmartPointer.h:75 (former NiPointer::~NiPointer), src/RE/B/BGSDefaultObjectManager.cpp:26 (BGSDefaultObjectManager::GetObject) (MIT, not opened while drafting).
#include "Actor_6ab990.h"

// Without the default keyword and with a race, reads a race flag unless the actor is ridden by
// the given actor, or by the special actor while either player state query holds.
bool Actor::Function6ab990(Actor* other)
{
    bool result = false;
    const BGSKeyword* keyword = BGSDefaultObjectManager::GetSingleton()->LookupDefault<BGSKeyword>(BGSDefaultObjectManager::kKeyword155);
    if (!HasKeywordHelper(keyword) && race) {
        NiPointer<Actor> rider;
        GetMountedBy(rider);
        Actor* mounted = rider.get();
        if (!mounted ||
            (mounted != other &&
                (mounted != g_actor31df300 || (!g_player3230778->Function75dc60() && !g_player3230778->Function756bf0())))) {
            result = (race->flags164 >> 4) & 1;
        }
    }
    return result;
}
