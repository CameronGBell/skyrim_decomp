// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiObject, CreateDeepCopy: CRASHLOGGER_PDB(59818@2026.10.24)
// NiDeepCopyRefBase, NiDeepCopyPtr, NiDeepCopyStreamBase, NiDeepCopyStream, FreeDeepCopyBuffer: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiObject;

struct NiDeepCopyPtr
{
    NiObject* ptr00;

    explicit NiDeepCopyPtr(NiObject* a_ptr);
    ~NiDeepCopyPtr();
    NiDeepCopyPtr& operator=(NiObject* a_rhs);
};

class NiDeepCopyStreamBase
{
public:
    std::uint8_t unk08[0x258];
    NiObject** topObjects260;
    std::uint8_t unk268[0x3B8];

    NiDeepCopyStreamBase();
    virtual ~NiDeepCopyStreamBase();

    void InsertObject(NiObject* a_obj);
    void SaveToBuffer(void** a_outBuf, std::uint32_t* a_outSize);
    void LoadFromBuffer(void* a_buf, std::uint32_t a_size);
};

static_assert(offsetof(NiDeepCopyStreamBase, topObjects260) == 0x260, "layout");
static_assert(sizeof(NiDeepCopyStreamBase) == 0x620, "layout");

class NiDeepCopyStream : public NiDeepCopyStreamBase
{
public:
    NiDeepCopyStream() = default;
    ~NiDeepCopyStream() override = default;
};

static_assert(sizeof(NiDeepCopyStream) == 0x620, "layout");

void FreeDeepCopyBuffer(void* a_buf);

class NiDeepCopyRefBase
{
public:
    virtual ~NiDeepCopyRefBase();
    virtual void DeleteThis();

    std::uint32_t refCount08;

    void IncRef()
    {
        // Increment intrusive reference count atomically
        _InterlockedIncrement(reinterpret_cast<long*>(&refCount08));
    }

    void DecRef()
    {
        // Decrement intrusive reference count atomically
        const long remaining = _InterlockedDecrement(reinterpret_cast<long*>(&refCount08));
        if (remaining == 0) {
            DeleteThis();
        }
    }
};

static_assert(offsetof(NiDeepCopyRefBase, refCount08) == 0x08, "layout");

class NiObject : public NiDeepCopyRefBase
{
public:
    void CreateDeepCopy(NiDeepCopyPtr& a_out);
};

inline NiDeepCopyPtr::NiDeepCopyPtr(NiObject* a_ptr)
    : ptr00(a_ptr)
{
    if (a_ptr != nullptr) {
        a_ptr->IncRef();
    }
}

inline NiDeepCopyPtr::~NiDeepCopyPtr()
{
    if (ptr00 != nullptr) {
        ptr00->DecRef();
    }
}

inline NiDeepCopyPtr& NiDeepCopyPtr::operator=(NiObject* a_rhs)
{
    NiObject* oldPtr = ptr00;
    if (oldPtr != a_rhs) {
        if (a_rhs != nullptr) {
            a_rhs->IncRef();
        }
        ptr00 = a_rhs;
        if (oldPtr != nullptr) {
            oldPtr->DecRef();
        }
    }
    return *this;
}
