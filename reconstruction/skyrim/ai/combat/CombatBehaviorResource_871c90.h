// Source exposure: mixed (sibling sources; the image's run-time type information; CrashLogger PDB names; community headers; names and bodies from the private FO4 sibling and names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1410c0000_6_o2.cpp:111
// Adapted bodies: RemoveAt and Last follow the array's RemoveAt and back in the block of the cited function; LoadValue follows the merged skyrim/ai/combat/CombatTargetSelectorStandard_862200.h.
// CombatBehaviorResource: EXE_RTTI
// CombatBehaviorResource::LoadGame, InterruptedThreadStack, ThreadArray, LoadVariableSizedValue, RemoveAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the merged CombatBehaviorResource_871700.h, which does not know the elements, calls the two arrays entriesA and entriesB
// controller, name, owner: GUESS(low); as in the merged CombatBehaviorResource_871700.h
// CombatBehaviorController, CombatBehaviorThread, GetThread, Resume, LoadDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSLoadGameBuffer, BGSLoadFormBuffer, a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views with what the function uses
// ThreadEntry, Last, LoadValue, kNoThread, a_array, a_buffer, a_id, a_index, a_swapSize, a_value: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bscore/BSTTuple_65a5d0.h"
#include "gamebryo/nimain/NiPointer.h"

// Reads the values of a saved game one after the other.
class BGSLoadGameBuffer
{
public:
    // Reads a number that was written in as few bytes as it needs.
    std::uint32_t LoadVariableSizedValue();  // callee at 0x637e10

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);  // callee at 0x637e70

    // Reads one plain value in the save's byte order.
    template <class T>
    void LoadValue(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), sizeof(T));
    }
};

// What was saved for one form.
class BGSLoadFormBuffer : public BGSLoadGameBuffer
{
};

// One line of behaviour that a fighting actor follows.
class CombatBehaviorThread
{
public:
    void Resume();  // callee at 0x873130
};

// Runs the behaviour threads of one actor.
class CombatBehaviorController
{
public:
    // The thread with an id, or null when there is none.
    CombatBehaviorThread* GetThread(std::uint32_t a_id) const;  // callee at 0x86e340
};

// Takes one element out of an array and closes the gap. The shared array has this only for a place, not for an index.
template <class T>
inline void RemoveAt(BSTArray<T, BSTArrayHeapAllocator>& a_array, std::uint32_t a_index)
{
    if (a_array.QSize() == 1) {
        a_array.Clear();
    } else {
        a_array.DestructItems(a_index, 1);
        a_array.MoveItems(a_array.QItems(), a_index, a_index + 1, a_array.QSize() - a_index - 1, sizeof(T));
        --a_array.iSize;
    }
}

// The last element of an array that is not empty.
template <class T>
inline T& Last(BSTArray<T, BSTArrayHeapAllocator>& a_array)
{
    return a_array[a_array.QSize() - 1];
}

// Something that one of the behaviour threads of an actor has at a time.
class CombatBehaviorResource : public NiRefObject
{
public:
    // A thread with a number that is saved beside it; guess: how urgently the thread wants the resource.
    using ThreadEntry = BSTTuple<std::uint32_t, CombatBehaviorThread*>;

    // What the save holds in place of an id when no thread has the resource.
    static constexpr std::uint32_t kNoThread = 0xFFFFFFFF;

    void LoadGame(BGSLoadFormBuffer* a_buffer);  // compared: 0x871c90

    CombatBehaviorController*                              controller;              // 10
    BSFixedString                                          name;                    // 18
    CombatBehaviorThread*                                  owner;                   // 20
    BSTArray<CombatBehaviorThread*, BSTArrayHeapAllocator> InterruptedThreadStack;  // 28
    BSTArray<ThreadEntry, BSTArrayHeapAllocator>           ThreadArray;             // 40
};
static_assert(offsetof(CombatBehaviorResource, controller) == 0x10, "CombatBehaviorResource::controller offset");
static_assert(offsetof(CombatBehaviorResource, ThreadArray) == 0x40, "CombatBehaviorResource::ThreadArray offset");
static_assert(sizeof(CombatBehaviorResource) == 0x58, "CombatBehaviorResource size");
