// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: reconstructed from the contributor-owned image with adapted community spinlock helpers below.
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCullingProcess, AccumulateGeometry, FlushAlphaGroupQueue, BSShaderAccumulator, AccumulateObject, BSGraphics::GetThreadRenderContextLock, BSGeometry, NiAVObject, alphaGroups, alphaGroupIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// NiBound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_331c458.h
// BSSpinLock, Lock, Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// owningThread, lockCount, RenderContextGuard, lock, StartAlphaGroup, EndAlphaGroup, Unk_01, AlphaGroupChunk, AlphaGroupQueue, AlphaGroupArray, CollectedGeometryArray, collectedGeometry, Data, Iterator, Begin, End, GetBoundOwner, worldBound, data, capacity, unk0C, size, unk14, items, next, chunk, cursor, head, tailNext, tail, freeChunks, writeCursor, readCursor, count, unrecovered000, unrecovered00000, unrecovered00140: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "NiPoint3_331c458.h"

extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
__declspec(dllimport) void __stdcall Sleep(unsigned long milliseconds);
}

struct NiAVObject {
    std::uint8_t unrecovered000[0xE4];
    NiBound worldBound;
};
static_assert(offsetof(NiAVObject, worldBound) == 0xE4, "worldBound offset");

struct BSGeometry {
    NiAVObject* GetBoundOwner();
};

struct BSShaderAccumulator {
    virtual ~BSShaderAccumulator();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void* StartAlphaGroup(const NiBound* bound);
    virtual void EndAlphaGroup(void* group);

    bool AccumulateObject(BSGeometry* geometry, void* alphaGroup);
};

struct BSSpinLock {
    std::uint32_t owningThread;
    std::uint32_t lockCount;

    void Lock(std::uint32_t pauseAttempts = 0)
    {
        const std::uint32_t myThreadID = GetCurrentThreadId();
        // ordering: serialise earlier loads before checking the lock owner
        _mm_lfence();
        if (owningThread == myThreadID) {
            // volatile: spinlock count is updated atomically across threads
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lockCount));
        } else {
            std::uint32_t attempts = 0;
            std::uint32_t spinCount = 0;
            // volatile: spinlock count is updated atomically across threads
            bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
            if (!acquired) {
                do {
                    ++attempts;
                    // backoff: reduce bus contention while spinning
                    _mm_pause();
                    // volatile: spinlock count is updated atomically across threads
                    acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
                } while (!acquired && attempts < pauseAttempts);
                while (!acquired) {
                    if (spinCount < 10000u) {
                        ++spinCount;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    // volatile: spinlock count is updated atomically across threads
                    acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 1, 0) == 0;
                }
                // ordering: prevent speculative loads before acquisition completes
                _mm_lfence();
            }
            owningThread = myThreadID;
            // ordering: publish the owning thread id after acquisition
            _mm_sfence();
        }
    }

    void Unlock()
    {
        // ordering: serialise earlier loads before reading the owner
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // ordering: publish the cleared owner before releasing the count
                _mm_mfence();
                // volatile: spinlock count is updated atomically across threads
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // volatile: spinlock count is updated atomically across threads
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }
};

struct RenderContextGuard {
    explicit RenderContextGuard(BSSpinLock* target) : lock(target)
    {
        lock->Lock();
    }

    ~RenderContextGuard()
    {
        lock->Unlock();
    }

    BSSpinLock* lock;
};

namespace BSGraphics {
BSSpinLock* GetThreadRenderContextLock();
}

struct CollectedGeometryArray {
    BSGeometry** Data() const { return static_cast<BSGeometry**>(data); }
    BSGeometry* operator[](std::uint32_t index) const { return Data()[index]; }

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(sizeof(CollectedGeometryArray) == 0x18, "CollectedGeometryArray size");

struct AlphaGroupChunk {
    BSGeometry* items[32];
    AlphaGroupChunk* next;
};
static_assert(sizeof(AlphaGroupChunk) == 0x108, "AlphaGroupChunk size");

struct AlphaGroupQueue {
    struct Iterator {
        AlphaGroupChunk* chunk;
        BSGeometry** cursor;

        BSGeometry* operator*() const { return *cursor; }
        bool operator!=(const Iterator& rhs) const { return cursor != rhs.cursor; }
        Iterator& operator++()
        {
            ++cursor;
            if (cursor >= &chunk->items[32]) {
                chunk = chunk->next;
                if (chunk) {
                    cursor = chunk->items;
                }
            }
            return *this;
        }
    };

    Iterator End() const
    {
        BSGeometry** cur = writeCursor;
        if (tail && cur >= &tail->items[32] && tail->next) {
            cur = tail->next->items;
        }
        Iterator it;
        it.chunk = nullptr;
        it.cursor = cur;
        return it;
    }

    Iterator Begin() const
    {
        Iterator it;
        if (readCursor == writeCursor) {
            it = End();
        } else {
            it.chunk = head;
            it.cursor = head ? readCursor : nullptr;
        }
        return it;
    }

    AlphaGroupChunk* head;
    AlphaGroupChunk** tailNext;
    AlphaGroupChunk* tail;
    AlphaGroupChunk* freeChunks;
    BSGeometry** writeCursor;
    BSGeometry** readCursor;
    std::uint32_t count;
};

struct AlphaGroupArray {
    AlphaGroupQueue** Data() const { return static_cast<AlphaGroupQueue**>(data); }
    AlphaGroupQueue* operator[](std::uint32_t index) const { return Data()[index]; }

    void* data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    std::uint32_t size;
    std::uint32_t unk14;
};

class BSCullingProcess {
public:
    std::uint8_t unrecovered00000[0x128];
    CollectedGeometryArray collectedGeometry;
    std::uint8_t unrecovered00140[0x30098];
    AlphaGroupArray alphaGroups;
    int alphaGroupIndex;

    void FlushAlphaGroupQueue();
    void AccumulateGeometry(BSShaderAccumulator* accumulator);
};
static_assert(offsetof(BSCullingProcess, collectedGeometry) == 0x128, "collectedGeometry offset");
static_assert(offsetof(BSCullingProcess, alphaGroups) == 0x301D8, "alphaGroups offset");
static_assert(offsetof(BSCullingProcess, alphaGroupIndex) == 0x301F0, "alphaGroupIndex offset");
