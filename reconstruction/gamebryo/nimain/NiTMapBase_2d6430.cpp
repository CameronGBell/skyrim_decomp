// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; the FNV and Fallout 3 siblings, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2d6430 NiTMapBase::assign_value
// CI hash: 0x2d6430 ?assign_value@?$NiTMapBase@V?$BSPointerHandle@VTESObjectREFR@@@@V?$NiPointer@VBSMultiBoundNode@@@@@@QEAAXPEAU?$NiTMapItem@V?$BSPointerHandle@VTESObjectREFR@@@@V?$NiPointer@VBSMultiBoundNode@@@@@@V?$BSPointerHandle@VTESObjectREFR@@@@V?$NiPointer@VBSMultiBoundNode@@@@@Z
// Adapted bodies: none
// Origin note: NiPointer follows reconstruction/gamebryo/nimain/NiTMapBase_NiTPointerAllocator_uint64__char__NiPointer_NiSequence___f7e360.h; it and BSPointerHandle resemble the sources below, not opened while drafting.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadermanager.cpp:2760 (CC0-1.0; not opened while drafting)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshadermanager.cpp:2805 (CC0-1.0; not opened while drafting)
// Also resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:120, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSPointerHandle.h:146 (MIT), not opened while drafting.
#include "NiTMapBase_2d6430.h"

// Stores the key and value in a map item.
template <class Key, class Mapped>
void NiTMapBase<Key, Mapped>::assign_value(NiTMapItem<Key, Mapped>* item, Key key, Mapped value)
{
    item->key = key;
    item->value = value;
}

template void NiTMapBase<BSPointerHandle<TESObjectREFR>, NiPointer<BSMultiBoundNode>>::assign_value(
    NiTMapItem<BSPointerHandle<TESObjectREFR>, NiPointer<BSMultiBoundNode>>* item,
    BSPointerHandle<TESObjectREFR>                                           key,
    NiPointer<BSMultiBoundNode>                                              value);
