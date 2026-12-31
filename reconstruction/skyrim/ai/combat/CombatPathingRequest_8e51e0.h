// Source exposure: mixed (the executable's run-time type information; the public Fallout 4 sibling decompilation and symbol names of the 2013 map, through merged headers; community declarations; CrashLogger PDB names; address library names; the pinned image listing; the Fallout 3 and FNV sibling sources, for resemblance only).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingRequest, PathingRequest, PathingSolutionPointer_8e50d0, ObjectRefHandle, Actor, TESForm, TESObjectREFR: from CombatPathingRequest_8e50d0.h and the header it includes, labelled there
// NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BSPathingStreamRead, PathingStreamLoadGame, NiRefObject, CombatObject: STANDIN EXE_RTTI
// BSPathingStreamRead::DoReadPathingRequest, BSPathingStreamRead::DoReadPathingSolution, BSPathingStreamRead::DoReadPlayIdleResult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged header skyrim_shared/pathfinding/BSTPathingSmartPointerMap.h
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::ReadFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer::LoadObject, BGSLoadGameBuffer::LoadValue, LookupFormByID, g_invalidHandle219e55c, NiRefObject::DeleteThis, NiRefObject::IncRefCount, NiRefObject::DecRefCount, NiRefObject::refCount: GUESS(low); as in other merged headers
// BSPathingStreamRead::Slot00 to BSPathingStreamRead::Slot0C, PathingStreamLoadGame::buffer, GetActorHandle, a_outHandle, a_actor, a_formID, a_data, a_size, a_swapSize, a_value, a_request, a_solution: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:15 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140070000_f_o2.cpp:116 resembles NiRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140880000_5_o2.cpp:1367 resembles NiRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "CombatPathingRequest_8e50d0.h"

// The base of the counted objects.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // the count is shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// The base of the combat AI's shared objects; its own virtual functions are left out.
class CombatObject : public NiRefObject
{
};

// Only what the cast below needs is declared.
class Actor : public TESObjectREFR
{
};

class BGSLoadGameBuffer
{
public:
    bool ReadFormID(std::uint32_t& a_formID);                                           // callee at 0x637ab0
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

    // Reads an object that several owners in the save can name; null when there is none.
    CombatObject* LoadObject();  // callee at 0x855090

    // Reads one plain value from the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

// Reads pathing data; the first thirteen slots stand for the reads of plain values.
class BSPathingStreamRead
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05() = 0;  // 05
    virtual bool Slot06() = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool Slot0A() = 0;  // 0A
    virtual bool Slot0B() = 0;  // 0B
    virtual bool Slot0C() = 0;  // 0C
    virtual bool DoReadPathingRequest();                                            // 0D, arguments left out
    virtual bool DoReadPathingSolution(PathingSolutionPointer_8e50d0& a_solution);  // 0E
    virtual bool DoReadPlayIdleResult();                                            // 0F, arguments left out
    virtual ~BSPathingStreamRead();                                                 // 10
};

// A pathing stream that reads from a save buffer. Its own versions of the last three reads are left out.
class PathingStreamLoadGame : public BSPathingStreamRead
{
public:
    explicit PathingStreamLoadGame(BGSLoadGameBuffer* a_buffer);  // callee at 0x7abae0
    ~PathingStreamLoadGame() override;                            // 10, callee at 0x7abb00

    bool Slot00() override;  // 00
    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool Slot05() override;  // 05
    bool Slot06() override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08
    bool Slot09() override;  // 09
    bool Slot0A() override;  // 0A
    bool Slot0B() override;  // 0B
    bool Slot0C() override;  // 0C

    BGSLoadGameBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamLoadGame) == 0x10, "PathingStreamLoadGame size");

TESForm* LookupFormByID(std::uint32_t a_formID);                        // callee at 0x1e5860
void     CreateRefHandleId(std::uint32_t* a_outHandle, Actor* a_actor);  // callee at 0x17e4b0

extern std::uint32_t g_invalidHandle219e55c;  // data at 0x219e55c

// The handle of an actor. One that nothing holds any more gets the invalid handle.
inline std::uint32_t GetActorHandle(Actor* a_actor)
{
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_invalidHandle219e55c;
    }
    std::uint32_t handle;
    CreateRefHandleId(&handle, a_actor);
    return handle;
}
