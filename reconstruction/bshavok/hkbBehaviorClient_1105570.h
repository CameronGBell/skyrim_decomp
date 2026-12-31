// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation; through the included headers, community declarations and CrashLogger PDB names).
// Code origin: original declarations; the body in the .cpp is adapted, as said there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbBehaviorClient, hkbCharacterAddedInfo, hkbBehaviorClientListener, handleCharacterAddedInfo, onCharacterAdded, m_characterId, m_instanceName, m_templateName, m_fullPathToProject, m_skeleton, m_worldFromModel, m_poseModelSpace: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkbClientCharacterState, AddReference, RemoveReference, hkStringPtr_1104330: from bshavok/hkbClientCharacterState_1104330.h, labelled there
// hkArrayUtil, _reserve, _reserveMore: from bshavok/hkArrayUtil.h, labelled there; declared again because that header brings another hkMemoryAllocator than the state's header
// hkOstream, writer, hkStreamWriter, hkErrStream, hkError, operator<<, Message, g_hkError: as in bshavok/FreeFunction_aa7040.h, labelled there; declared again because the merged headers bring another hkReferencedObject
// a_allocator, a_array, a_numElements, a_elementSize, a_buffer, a_size, a_text, a_message, a_id, a_description, a_file, a_line: GUESS(low)
// Function1104fb0: GUESS(low); the name main has for the callee
// StateRef_1105570, a_other, a_state, hkbBehaviorClient_1105570, Slot01, Slot02, unk10, characterStates, listeners, Slot00, a_client, a_characterId, a_name, a_info, info, g_text1a97e98, g_sourceFile1a97ec0: GUESS(low); a partial view of the client end of a remote behavior connection
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "bshavok/hkbClientCharacterState_1104330.h"
#include "bshavok/hkString.h"

extern const char g_text1a97e98[];        // 0x1a97e98
extern const char g_sourceFile1a97ec0[];  // 0x1a97ec0

class hkArrayUtil
{
public:
    static constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;

    static void _reserve(Allocator20bce08& a_allocator, void* a_array, std::int32_t a_numElements, std::int32_t a_elementSize);  // callee at 0xaa36f0
    static void _reserveMore(Allocator20bce08& a_allocator, void* a_array, std::int32_t a_elementSize);                           // callee at 0xaa3780
};

class hkStreamWriter;

// Writes texts to a stream writer. The members are those of the merged bshavok/FreeFunction_aa7040.h.
class hkOstream : public hkReferencedObject_1104330
{
public:
    ~hkOstream() override;                      // callee at 0xaaeed0
    hkOstream& operator<<(const char* a_text);  // callee at 0xaaf000

    hkStreamWriter* writer;  // 10, given up by the destructor
};

// A stream that writes its text into a buffer of the caller.
class hkErrStream : public hkOstream
{
public:
    hkErrStream(void* a_buffer, std::int32_t a_size);  // callee at 0xaa6e90
    ~hkErrStream() override;                           // callee at 0xaaeed0; it adds nothing to the one of hkOstream
};

class hkError : public hkBaseObject
{
public:
    virtual void         Slot01();
    virtual void         Slot02();
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
};

extern hkError* g_hkError;  // rva: 0x325a898

// What the far end reports about a new character.
class hkbCharacterAddedInfo : public hkReferencedObject_1104330
{
public:
    std::uint64_t          m_characterId;        // 10
    hkStringPtr_1104330    m_instanceName;       // 18
    hkStringPtr_1104330    m_templateName;       // 20
    hkStringPtr_1104330    m_fullPathToProject;  // 28
    hkReferencedObject*    m_skeleton;           // 30
    hkQsTransform          m_worldFromModel;     // 40
    hkArray<hkQsTransform> m_poseModelSpace;     // 70
};
static_assert(offsetof(hkbCharacterAddedInfo, m_worldFromModel) == 0x40, "m_worldFromModel offset");
static_assert(offsetof(hkbCharacterAddedInfo, m_poseModelSpace) == 0x70, "m_poseModelSpace offset");

// A counted pointer to the state of a character: the merged hkRefPtr.h holds the pointer only.
class StateRef_1105570 : public hkRefPtr<hkbClientCharacterState>
{
public:
    explicit StateRef_1105570(hkbClientCharacterState* a_state)
    {
        if (a_state) {
            a_state->AddReference();
        }
        _ptr = a_state;
    }

    StateRef_1105570(const StateRef_1105570& a_other)
    {
        if (a_other._ptr) {
            a_other._ptr->AddReference();
        }
        _ptr = a_other._ptr;
    }

    ~StateRef_1105570()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
    }
};

class hkbBehaviorClient_1105570;

class hkbBehaviorClientListener
{
public:
    virtual void Slot00();  // 00
    virtual void onCharacterAdded(hkbBehaviorClient_1105570* a_client, std::uint64_t a_characterId, const char* a_name);  // 01
};

class hkbBehaviorClient_1105570 : public hkReferencedObject_1104330
{
public:
    void handleCharacterAddedInfo(const hkbCharacterAddedInfo& info);  // compared: 0x1105570

    // Finds the state of a character by its number; null when there is none.
    hkbClientCharacterState* Function1104fb0(std::uint64_t a_characterId) const;  // callee at 0x1104fb0

    std::uint64_t                                unk10[2];         // 10
    hkArray<StateRef_1105570>                    characterStates;  // 20
    hkArray<hkbBehaviorClientListener*>          listeners;        // 30
};
static_assert(offsetof(hkbBehaviorClient_1105570, characterStates) == 0x20, "characterStates offset");
static_assert(offsetof(hkbBehaviorClient_1105570, listeners) == 0x30, "listeners offset");
