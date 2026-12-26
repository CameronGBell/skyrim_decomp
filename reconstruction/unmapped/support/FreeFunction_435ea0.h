// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GetTickCount: OBSERVED; Windows timer import
// ReadWriteLock_435ea0, WriteLockGuard_435ea0, FixedStringBase_435ea0, FixedString_435ea0, GetEmptyString_435ea0, NiRefObject_435ea0, Entry_435ea0, RefPtr_435ea0, NoOpFunctor_435ea0, Table_435ea0, Cache_435ea0, MemMgr_435ea0, g_memMgrInst_435ea0, g_memMgrGuard_435ea0, g_refObjectCount_435ea0, MemMgrEnsure_cde810, MemMgrAlloc_cde250, Function435ea0: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

struct MemMgr_435ea0
{
    std::uint64_t unk00;
};

extern MemMgr_435ea0 g_memMgrInst_435ea0;
extern std::uint32_t g_memMgrGuard_435ea0;
extern long          g_refObjectCount_435ea0;

void  MemMgrEnsure_cde810(MemMgr_435ea0* a_self, std::uint32_t* a_guard);
void* MemMgrAlloc_cde250(MemMgr_435ea0* a_self, std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);

class ReadWriteLock_435ea0
{
public:
    void LockForWrite();
    void UnlockForWrite();

    std::uint32_t writerThread;  // 00
    std::uint32_t lockWord;      // 04
};
static_assert(sizeof(ReadWriteLock_435ea0) == 0x08, "ReadWriteLock_435ea0 size");

class WriteLockGuard_435ea0
{
public:
    explicit WriteLockGuard_435ea0(ReadWriteLock_435ea0& a_lock) : lock(&a_lock)
    {
        lock->LockForWrite();
    }

    ~WriteLockGuard_435ea0()
    {
        if (lock) {
            lock->UnlockForWrite();
        }
    }

private:
    ReadWriteLock_435ea0* lock;  // 00
};

class FixedStringBase_435ea0
{
public:
    explicit FixedStringBase_435ea0(const char* a_text);
    ~FixedStringBase_435ea0();
    void Copy(const FixedStringBase_435ea0& a_other);

    const char* data;  // 00
};

const FixedStringBase_435ea0& GetEmptyString_435ea0();

class FixedString_435ea0 : public FixedStringBase_435ea0
{
public:
    explicit FixedString_435ea0(const char* a_text) : FixedStringBase_435ea0(a_text)
    {
        if (a_text == nullptr) {
            Copy(GetEmptyString_435ea0());
        }
    }
    ~FixedString_435ea0() {}
};

class NiRefObject_435ea0
{
public:
    NiRefObject_435ea0() : refCount(0)
    {
        // atomic: shared object count across threads
        _InterlockedIncrement(&g_refObjectCount_435ea0);
    }

    virtual ~NiRefObject_435ea0();
    virtual void DeleteThis();

    void IncRefCount()
    {
        // atomic: shared reference count across threads
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // atomic: shared reference count across threads
        if (_InterlockedDecrement(&refCount) == 0) {
            DeleteThis();
        }
    }

    static void* operator new(std::size_t a_size)
    {
        if (g_memMgrGuard_435ea0 != 2) {
            MemMgrEnsure_cde810(&g_memMgrInst_435ea0, &g_memMgrGuard_435ea0);
        }
        return MemMgrAlloc_cde250(&g_memMgrInst_435ea0, a_size, 0, false);
    }

    static void operator delete(void* a_ptr);

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiRefObject_435ea0) == 0x10, "NiRefObject_435ea0 size");

template <class T>
class RefPtr_435ea0
{
public:
    explicit RefPtr_435ea0(T* a_ptr = nullptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~RefPtr_435ea0()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;  // 00
};

class Entry_435ea0 : public NiRefObject_435ea0
{
public:
    Entry_435ea0(NiRefObject_435ea0* a_value, std::uint32_t a_timestamp)
        : value10(a_value), timestamp18(a_timestamp)
    {
    }

    virtual ~Entry_435ea0();

    RefPtr_435ea0<NiRefObject_435ea0> value10;      // 10
    std::uint64_t                     timestamp18;  // 18
};
static_assert(sizeof(Entry_435ea0) == 0x20, "Entry_435ea0 size");

struct NoOpFunctor_435ea0
{
};

struct Table_435ea0
{
    void Grow();

    // noinline: own body at 0x436870 (unmapped/support/ScatterTable_436870.cpp); the image calls it out of line
    __declspec(noinline) bool SetAt_436870(const FixedString_435ea0& a_key, const RefPtr_435ea0<Entry_435ea0>& a_value, NoOpFunctor_435ea0&)
    {
        if (entries20 && a_key.data) {
            *reinterpret_cast<Entry_435ea0**>(entries20) = a_value.ptr;
            return true;
        }
        Grow();
        return false;
    }

    bool SetAt(const FixedString_435ea0& a_key, const RefPtr_435ea0<Entry_435ea0>& a_value)
    {
        NoOpFunctor_435ea0 prev;
        return SetAt_436870(a_key, a_value, prev);
    }

    std::uint64_t unk00;
    std::uint32_t capacity08;
    std::uint32_t freeCount0C;
    void*         sentinel10;
    std::uint64_t unk18;
    void*         entries20;
};
static_assert(sizeof(Table_435ea0) == 0x28, "Table_435ea0 size");

struct Cache_435ea0
{
    void Remove_436700(const FixedString_435ea0& a_key);

    std::uint8_t         unk00[0x08];  // 00
    Table_435ea0         table08;      // 08
    ReadWriteLock_435ea0 lock30;       // 30
};
static_assert(offsetof(Cache_435ea0, table08) == 0x08, "Cache_435ea0::table08 offset");
static_assert(offsetof(Cache_435ea0, lock30) == 0x30, "Cache_435ea0::lock30 offset");

void Function435ea0(Cache_435ea0* a_self, const char* a_name, NiRefObject_435ea0* a_value);  // compared: 0x435ea0
