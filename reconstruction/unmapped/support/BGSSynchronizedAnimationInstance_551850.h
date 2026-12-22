// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSynchronizedAnimationInstance, BGSSynchronizedAnimationInstance::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSynchronizedAnimationInstanceBase, BGSSynchronizedAnimationInstanceAllocator, BGSSynchronizedAnimationInstanceThread, BGSSynchronizedAnimationInstanceRef, BGSSynchronizedAnimationInstanceObject, BGSSynchronizedAnimationInstancePtr, BGSSynchronizedAnimationInstanceArray, BGSSynchronizedAnimationInstanceSize, BGSSynchronizedAnimationInstanceStorage, BGSSynchronizedAnimationInstanceResolve, g_synchronizedAnimationInstanceTls, TlsGetValue, allocationSize, unknown, slot0, slot1, freeBlock, allocator, type, ref, unknown1b, unknown30, unknown90, size, handle, flags, release, references, value, count, capacity, local, heap, storage, data, clear, records, participants, operator delete: GUESS(low)
#pragma once

#include <intrin.h>
#include <cstddef>

struct BGSSynchronizedAnimationInstanceRef
{
    virtual void slot0();
    virtual void release();
    long references;
};
struct BGSSynchronizedAnimationInstanceObject
{
    unsigned char unknown[0x1a];
    unsigned char type;
    unsigned char unknown1b[5];
    BGSSynchronizedAnimationInstanceRef ref;
    unsigned char unknown30[0x1d4];
    unsigned flags;
};

struct BGSSynchronizedAnimationInstancePtr
{
    BGSSynchronizedAnimationInstanceObject* value;
    ~BGSSynchronizedAnimationInstancePtr()
    {
        if (value) {
            auto& ref = value->ref;
// Release the resolved reference atomically before testing its packed count.
            if ((_InterlockedDecrement(&ref.references) & 0x3ff) == 0) {
                ref.release();
            }
        }
    }
};
void BGSSynchronizedAnimationInstanceResolve(unsigned&, BGSSynchronizedAnimationInstanceObject*&);

struct BGSSynchronizedAnimationInstanceSize
{
    unsigned count = 0;
    ~BGSSynchronizedAnimationInstanceSize();
};

struct BGSSynchronizedAnimationInstanceStorage
{
    int capacity;
    void clear();
};

template <unsigned N>
struct BGSSynchronizedAnimationInstanceArray : BGSSynchronizedAnimationInstanceStorage
{
    union {
        unsigned local[N];
        unsigned* heap;
    } storage;
    BGSSynchronizedAnimationInstanceSize size;

    unsigned* data()
    {
        return capacity < 0 ? storage.local : storage.heap;
    }

    ~BGSSynchronizedAnimationInstanceArray()
    {
        if (data()) {
            clear();
            size.count = 0;
        }
    }
};

struct BGSSynchronizedAnimationInstanceAllocator
{
    virtual void slot0();
    virtual void slot1();
    virtual void freeBlock(void*, unsigned);
};
struct BGSSynchronizedAnimationInstanceThread
{
    unsigned char unknown[0x58];
    BGSSynchronizedAnimationInstanceAllocator* allocator;
};
extern unsigned long g_synchronizedAnimationInstanceTls;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

struct BGSSynchronizedAnimationInstanceBase
{
    virtual ~BGSSynchronizedAnimationInstanceBase();
    unsigned short allocationSize;
    unsigned char unknown[0x16];
};

inline BGSSynchronizedAnimationInstanceBase::~BGSSynchronizedAnimationInstanceBase() = default;

class BGSSynchronizedAnimationInstance : public BGSSynchronizedAnimationInstanceBase
{
public:
    BGSSynchronizedAnimationInstanceArray<18> records;
    BGSSynchronizedAnimationInstanceArray<2> participants;
    unsigned char unknown90[0x10];

    ~BGSSynchronizedAnimationInstance() override;
    static void operator delete(void* block, std::size_t size)
    {
// NOTE: The allocator relies on the size field remaining intact after destruction.
        auto* instance = static_cast<BGSSynchronizedAnimationInstance*>(block);
        unsigned bytes = instance->allocationSize == 0xffff ? static_cast<unsigned>(size) : instance->allocationSize;
        auto* thread = static_cast<BGSSynchronizedAnimationInstanceThread*>(TlsGetValue(g_synchronizedAnimationInstanceTls));
        thread->allocator->freeBlock(block, bytes);
    }
};
static_assert(sizeof(BGSSynchronizedAnimationInstance) == 0xa0, "Instance size");
