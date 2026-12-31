// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing, its run-time type information and its reflection data; sibling sources through the included shared headers; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the array and state views and the error reporter come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorClient_1105da0: STANDIN EXE_RTTI; a view of hkbBehaviorClient whose listeners are typed for this function; that the function belongs to this class is inferred from its caller 0x1105490
// characterId, deformableSkins, rigidSkins: OBSERVED; names and offsets from the image's reflection data
// hkbCharacterSkinInfo_1105da0, ClientListener1105da0: STANDIN GUESS(low); the message is named after the reflection data at these offsets, the listener's own name is unknown
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Function1105da0, Function1104fb0, a_info, a_client, a_characterId, a_target, a_source, copySkinIds, kTextSize, kWarningLine, kUnknownSkinCharacterId: GUESS(low)
// unk10, characterStates, listeners: GUESS(low); as in bshavok/hkbBehaviorClient_1105bd0.h
// hkbClientCharacterState, deformableSkinIds, rigidSkinIds, hkArray_1105bd0, GetCapacity, AllocateStorage, CopyElements, kNotOwnedFlag, g_text1a97ef0, g_sourceFile1a97ec0, kMessageWarning, hkErrStream, g_hkError, hkContainerHeapAllocator, getAllocator, BufFree: from bshavok/hkbBehaviorClient_1105bd0.h and the headers it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbBehaviorClient_1105bd0.h"

class hkbBehaviorClient_1105da0;

// The number this warning is reported under.
constexpr std::int32_t kUnknownSkinCharacterId = 0x4FDA0119;

// Sent with the skins of a character.
class hkbCharacterSkinInfo_1105da0 : public hkReferencedObject
{
public:
    std::uint64_t                  characterId;      // 10
    hkArray_1105bd0<std::uint64_t> deformableSkins;  // 18
    hkArray_1105bd0<std::uint64_t> rigidSkins;       // 28
};
static_assert(offsetof(hkbCharacterSkinInfo_1105da0, deformableSkins) == 0x18, "deformableSkins offset");
static_assert(offsetof(hkbCharacterSkinInfo_1105da0, rigidSkins) == 0x28, "rigidSkins offset");

// Told by the client when the skins of a character have arrived.
class ClientListener1105da0
{
public:
    // Virtual slots whose names are unknown.
    virtual void Slot00();                                                                        // 00
    virtual void Slot01();                                                                        // 01
    virtual void Slot02();                                                                        // 02
    virtual void Slot03();                                                                        // 03
    virtual void Slot04();                                                                        // 04
    virtual void Slot05(hkbBehaviorClient_1105da0* a_client, std::uint64_t a_characterId);        // 05
};

// The client's end of a remote behavior connection.
class hkbBehaviorClient_1105da0 : public hkReferencedObject
{
public:
    void Function1105da0(const hkbCharacterSkinInfo_1105da0* a_info);  // compared: 0x1105da0

    // Finds the state of a character by its number; null when there is none.
    hkbClientCharacterState* Function1104fb0(std::uint64_t a_characterId) const;  // external: 0x1104fb0

    std::uint64_t                     unk10[2];         // 10
    hkArray<hkbClientCharacterState*> characterStates;  // 20
    hkArray<ClientListener1105da0*>   listeners;        // 30
};
static_assert(offsetof(hkbBehaviorClient_1105da0, listeners) == 0x30, "listeners offset");
