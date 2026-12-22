// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESObjectCELL, TESObjectCELL::ClearReferenceParentCell: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectCELL_Ref, TESObjectCELL_Counted, TESObjectCELL_Lock, TESObjectCELL_State, TESObjectCELL_Cell, TESObjectCELL_RefOps, TESObjectCELL_CountedOps, TESObjectCELL_Entry, g_TESObjectCELL_Player, g_TESObjectCELL_State, g_TESObjectCELL_Lock, g_TESObjectCELL_Entries, g_TESObjectCELL_Head, g_TESObjectCELL_Tail, g_TESObjectCELL_Queue, TESObjectCELL_CheckCell, TESObjectCELL_CheckState, TESObjectCELL_IsPersistent, TESObjectCELL_GetHandle, TESObjectCELL_Enqueue, TESObjectCELL_LockWrite, TESObjectCELL_UnlockWrite, TESObjectCELL_Guard, TESObjectCELL_FreeHandle, prefix, flags, slots, setParent, ops, first, dispose, countAndIndex, bits, object, setNext, lock, cell, ~TESObjectCELL_Guard: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>
#include <intrin.h>

struct TESObjectCELL_Ref;
struct TESObjectCELL_Counted;
struct TESObjectCELL_Lock;
struct TESObjectCELL_State;

struct TESObjectCELL_Cell
{
    std::uint8_t prefix[0x40];
    std::uint8_t flags;
};

struct TESObjectCELL_RefOps
{
    void* slots[152];
    void (*setParent)(TESObjectCELL_Ref*, TESObjectCELL_Cell*);
};

struct TESObjectCELL_Ref
{
    TESObjectCELL_RefOps* ops;
};

struct TESObjectCELL_CountedOps
{
    void* first;
    void (*dispose)(TESObjectCELL_Counted*);
};

struct TESObjectCELL_Counted
{
    TESObjectCELL_CountedOps* ops;
    long countAndIndex;
};

struct TESObjectCELL_Entry
{
    std::uint32_t bits;
    TESObjectCELL_Counted* object;

    void setNext(std::uint32_t index)
    {
        bits &= ~0xFFFFFu;
        bits |= index & 0xFFFFF;
    }
};

extern TESObjectCELL_Ref* g_TESObjectCELL_Player;
extern TESObjectCELL_State* g_TESObjectCELL_State;
extern TESObjectCELL_Lock g_TESObjectCELL_Lock;
extern TESObjectCELL_Entry g_TESObjectCELL_Entries[];
extern std::uint32_t g_TESObjectCELL_Head;
// The shared tail is sampled again before linking the previous entry.
extern std::atomic<std::uint32_t> g_TESObjectCELL_Tail;
extern void* g_TESObjectCELL_Queue;

bool TESObjectCELL_CheckCell(TESObjectCELL_Cell*);
bool TESObjectCELL_CheckState(TESObjectCELL_State*);
bool TESObjectCELL_IsPersistent(TESObjectCELL_Ref*);
std::uint32_t* TESObjectCELL_GetHandle(TESObjectCELL_Ref*, std::uint32_t*);
void TESObjectCELL_Enqueue(void*, TESObjectCELL_Ref*, bool);
void TESObjectCELL_LockWrite(TESObjectCELL_Lock*);
void TESObjectCELL_UnlockWrite(TESObjectCELL_Lock*);

struct TESObjectCELL_Guard
{
    TESObjectCELL_Lock* lock;

    inline explicit TESObjectCELL_Guard(TESObjectCELL_Lock* value) : lock(value)
    {
        TESObjectCELL_LockWrite(lock);
    }

    inline ~TESObjectCELL_Guard()
    {
        TESObjectCELL_UnlockWrite(lock);
    }
};

// Only the callback context that holds the cell pointer is visible here.
class TESObjectCELL
{
public:
    std::uint32_t ClearReferenceParentCell(TESObjectCELL_Ref*& ref, bool& processed);
    TESObjectCELL_Cell* cell;
};
