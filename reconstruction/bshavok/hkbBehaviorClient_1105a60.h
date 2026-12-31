// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, CommonLibSSE-NG declarations).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacterSteppedInfo, hkbClientCharacterState, hkbBehaviorClientListener, hkbBehaviorClient, OnCharacterStepped, handleCharacterSteppedInfo, info: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_characterId, m_deltaTime, m_worldFromModel, m_poseModelSpace, m_rigidAttachmentTransforms: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// elapsedSimulationTime: OBSERVED; as in bshavok/hkbBehaviorClient_1105bd0.h
// listeners: GUESS(low); as in bshavok/hkbBehaviorClient_1105bd0.h
// Function1104fb0, a_characterId, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, unk10, unkB0, a_client, a_deltaTime: GUESS(low); the first is the name main has for the callee
// hkReferencedObject, hkArray, hkQsTransform, hkString, memCpy: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQsTransform.h"
#include "hkReferencedObject_aac9a0.h"
#include "hkString.h"

class hkbBehaviorClient;

// What the far end reports after it has stepped a character.
class hkbCharacterSteppedInfo : public hkReferencedObject
{
public:
    std::uint64_t          m_characterId;              // 10
    float                  m_deltaTime;                // 18
    hkQsTransform          m_worldFromModel;             // 20
    hkArray<hkQsTransform> m_poseModelSpace;             // 50
    hkArray<hkQsTransform> m_rigidAttachmentTransforms;  // 60
};
static_assert(offsetof(hkbCharacterSteppedInfo, m_poseModelSpace) == 0x50, "m_poseModelSpace offset");

// A partial view of what the client knows of one character.
class hkbClientCharacterState : public hkReferencedObject
{
public:
    std::uint8_t           unk10[0x9C];                  // 10
    float                  elapsedSimulationTime;      // AC
    std::uint8_t           unkB0[0x10];                  // B0
    hkQsTransform          m_worldFromModel;             // C0
    hkArray<hkQsTransform> m_poseModelSpace;             // F0
    hkArray<hkQsTransform> m_rigidAttachmentTransforms;  // 100
};
static_assert(offsetof(hkbClientCharacterState, m_worldFromModel) == 0xC0, "m_worldFromModel offset");

// Told by the client what happens to its characters. What the first seven calls stand for is not known here.
class hkbBehaviorClientListener
{
public:
    // Virtual slots whose names are unknown.
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void OnCharacterStepped(hkbBehaviorClient* a_client, std::uint64_t a_characterId, float a_deltaTime);  // 07
};

// A partial view of the client end of a remote behavior connection.
class hkbBehaviorClient : public hkReferencedObject
{
public:
    // Finds the state of a character by its number; null when there is none.
    hkbClientCharacterState* Function1104fb0(std::uint64_t a_characterId) const;  // callee at 0x1104fb0

    void handleCharacterSteppedInfo(const hkbCharacterSteppedInfo& info);  // compared: 0x1105a60

    std::uint8_t                        unk10[0x20];  // 10
    hkArray<hkbBehaviorClientListener*> listeners;  // 30
};
static_assert(offsetof(hkbBehaviorClient, listeners) == 0x30, "listeners offset");
