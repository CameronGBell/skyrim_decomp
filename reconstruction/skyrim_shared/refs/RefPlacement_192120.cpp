// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the last part has the form of the merged 0x8ae8c0 (reconstruction/skyrim/ai/combat/Owner8ae8c0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x192120 RefPlacement::LoadGame
// CI hash: 0x192120 ?LoadGame@RefPlacement@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: none
#include "RefPlacement_192120.h"

// The handle of a reference; one that nothing holds any more gets the null handle.
// inline: the function at 0x192120 contains this body.
inline ObjectRefHandle HandleFor(TESObjectREFR* a_ref)
{
    ObjectRefHandle handle;
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        handle = g_nullHandle219e55c;
    } else {
        CreateRefHandle17e640(handle, a_ref);
    }
    return handle;
}

// Reads back the two vectors and the byte, then finds the reference by its form ID.
void RefPlacement::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&position, sizeof(NiPoint3), sizeof(float));
    a_buffer->LoadDataEndian(&angle, sizeof(NiPoint3), sizeof(float));
    a_buffer->LoadDataEndian(&unk1C, sizeof(unk1C), sizeof(unk1C));

    std::uint32_t formID = 0;
    a_buffer->ReadFormIdFromBuffer(&formID);
    reference = HandleFor(dynamic_cast<TESObjectREFR*>(TESForm::LookupFormById(formID)));
}
