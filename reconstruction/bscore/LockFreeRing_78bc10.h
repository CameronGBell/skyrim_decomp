// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; the two bodies follow the matched 0xfeee50 and 0xfeef70 (reconstruction/gamebryo/nimain/CullQueue_feee50.cpp and CullQueue_feef70.cpp), made a template.
// SPDX-License-Identifier: CC0-1.0
// LockFreeRing, Push, Pop: CRASHLOGGER_PDB(59818@2026.10.24); its names for four of the functions are LockFreeRing2048Push and LockFreeRing2048Pop
// Entry78bc10, Entry1555e30, Entry1596860: STANDIN GUESS(low); the types the rings point to are not known
// slotMask, slots, readClaim, readComplete, writeComplete, writeClaim, a_entry: GUESS(low); the names are those of reconstruction/gamebryo/nimain/CullQueue_feee50.h
// a_milliseconds, complete, entry, read, write: GUESS(low)
// Sleep: the Windows API
// _InterlockedCompareExchange: compiler intrinsic
#pragma once

#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// The types the three rings point to.
struct Entry78bc10;
struct Entry1555e30;
struct Entry1596860;

// A ring of pointers that several threads fill and empty without a lock. Count is a power of two.
// Each side first claims a slot and then, once the slot is written or cleared, moves its second
// counter over all slots that are done.
template <class T, std::uint32_t Count>
class LockFreeRing
{
public:
    static constexpr std::uint32_t slotMask = Count - 1;

    // Adds an entry; waits while the ring is full.
    void Push(T* a_entry)
    {
        long write = writeClaim;
        for (;;) {
            if (((write + 1) & slotMask) == (readComplete & slotMask)) {
                Sleep(0);
                write = writeClaim;
            } else if (_InterlockedCompareExchange(&writeClaim, write + 1, write) == write) {  // atomic: claims the slot against other writers
                break;
            } else {
                write = writeClaim;
            }
        }
        slots[write & slotMask] = a_entry;
        long complete = writeComplete;
        while (slots[complete & slotMask] && writeComplete != writeClaim) {
            if (_InterlockedCompareExchange(&writeComplete, complete + 1, complete) != complete) {  // atomic: only one thread passes each slot
                break;
            }
            complete = writeComplete;
        }
    }

    // Takes the oldest entry; returns null when there is none.
    T* Pop()
    {
        long read = readClaim;
        while (read != writeComplete) {
            if (_InterlockedCompareExchange(&readClaim, read + 1, read) == read) {  // atomic: claims the slot against other readers
                T* entry = slots[read & slotMask];
                slots[read & slotMask] = nullptr;
                long complete = readComplete;
                while (!slots[readComplete & slotMask] && readComplete != readClaim) {
                    if (_InterlockedCompareExchange(&readComplete, complete + 1, complete) != complete) {  // atomic: only one thread passes each slot
                        break;
                    }
                    complete = readComplete;
                }
                return entry;
            }
            read = readClaim;
        }
        return nullptr;
    }

    T* slots[Count];  // 0000
    // volatile: other threads move this counter.
    volatile long readClaim;      // after the slots
    // volatile: other threads move this counter.
    volatile long readComplete;   // + 4
    // volatile: other threads move this counter.
    volatile long writeComplete;  // + 8
    // volatile: other threads move this counter.
    volatile long writeClaim;     // + C
};
