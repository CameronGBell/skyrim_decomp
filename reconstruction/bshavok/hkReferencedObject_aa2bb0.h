// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkBool.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkReferencedObjectLock: EXE_RTTI
// hkReferencedObject: EXE_RTTI STANDIN; only what these functions need is declared
// hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RouterHeap, BlockAlloc, unk00, heap, g_memoryRouterTlsSlot, SetLockMode, RemoveReferenceLockUnchecked, SetLock, mode, unk14, g_lock: GUESS(low); offsets and sizes are from the listing
// hkMemoryRouter: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkReferencedObject (hkBaseObject); hkReferencedObjectLock (hkSingleton<...>)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

class hkReferencedObjectLock;
struct RouterHeap
{
    virtual ~RouterHeap();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};
struct hkMemoryRouter
{
    std::uint8_t unk00[0x58];  // 00
    RouterHeap*  heap;         // 58
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern std::uint32_t g_memoryRouterTlsSlot;
class hkReferencedObject
{
public:
    virtual ~hkReferencedObject();

    // Takes the block from the heap of this thread.
    static void* operator new(std::size_t a_size)
    {
        auto* object = static_cast<hkReferencedObject*>(static_cast<hkMemoryRouter*>(TlsGetValue(g_memoryRouterTlsSlot))->heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        object->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return object;
    }
    static void operator delete(void* a_object);
    static void SetLockMode(std::int32_t a_mode);
    void RemoveReferenceLockUnchecked();  // callee at 0xaa2890
    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
};
class hkReferencedObjectLock : public hkReferencedObject
{
public:
    hkReferencedObjectLock();  // callee at 0xaa2d00
    std::int32_t mode;         // 10
    std::uint8_t unk14[0x3C];  // 14
};
extern hkReferencedObjectLock* g_lock;

// Makes this the shared lock.
inline void SetLock(hkReferencedObjectLock* a_lock)
{
    if (g_lock) {
        g_lock->RemoveReferenceLockUnchecked();
    }
    g_lock = a_lock;
}
