// Source exposure: mixed (the pinned image listing and its type descriptors; CrashLogger PDB names; community declarations; names from the 2013 linker map, through the included merged header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x89ec70 CombatBlackboardKey<BSTTuple<TESObjectREFR*, AITimeStamp>>::LoadObject
// CI hash: 0x89ec70 ?LoadObject@?$CombatBlackboardKey@U?$BSTTuple@PEAVTESObjectREFR@@VAITimeStamp@@@@@@UEBAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: none
#include "CombatBlackboardKey_89ec70.h"

// Reads the reference and the time that belongs to it.
template <>
void CombatBlackboardKey<RefrTime89ec70>::LoadObject(BGSLoadGameBuffer* a_buffer, void* a_object) const
{
    RefrTime89ec70* const value = static_cast<RefrTime89ec70*>(a_object);
    value->first = a_buffer->ReadFormAs<TESObjectREFR>();
    value->second.LoadGame(a_buffer);
}
