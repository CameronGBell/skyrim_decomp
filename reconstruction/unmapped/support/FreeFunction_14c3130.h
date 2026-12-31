// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function14c3130, MemoryManager_14c3130, g_memoryManager_14c3130, g_memoryManagerInit_14c3130, TypeInfo_14c3130, SmartPtr_14c3130, TypePtr_14c3130, ScriptObject_14c3130, ObjectPtr_14c3130, AttachedScript_14c3130, AttachedArray_14c3130, ScriptFinder_14c3130: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager_14c3130
{
public:
    void EnsureInit(std::uint32_t* a_state);                     // callee at 0xcde810
    void Deallocate(void* a_memory, bool a_aligned);             // callee at 0xcde6a0

    static MemoryManager_14c3130& Instance();
};

extern MemoryManager_14c3130 g_memoryManager_14c3130;      // data at 0x369a810
extern std::uint32_t         g_memoryManagerInit_14c3130;  // data at 0x369ac98

inline MemoryManager_14c3130& MemoryManager_14c3130::Instance()
{
    if (g_memoryManagerInit_14c3130 != 2) {
        g_memoryManager_14c3130.EnsureInit(&g_memoryManagerInit_14c3130);
    }
    return g_memoryManager_14c3130;
}

class TypeInfo_14c3130;

template <class T>
class SmartPtr_14c3130
{
public:
    SmartPtr_14c3130() :
        ptr(nullptr)
    {}

    SmartPtr_14c3130(const SmartPtr_14c3130& a_other) :
        ptr(nullptr)
    {
        if (a_other.ptr) {
            T* p = a_other.ptr;
            p->IncRef();
            ptr = p;
        }
    }

    ~SmartPtr_14c3130()
    {
        TryRelease(ptr);
    }

    SmartPtr_14c3130& operator=(const SmartPtr_14c3130& a_rhs)
    {
        if (a_rhs.ptr != ptr) {
            T* old = ptr;
            T* p = a_rhs.ptr;
            if (p) {
                p->IncRef();
            }
            ptr = p;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    SmartPtr_14c3130& operator=(T* a_rhs)
    {
        if (a_rhs != ptr) {
            T* old = ptr;
            if (a_rhs) {
                a_rhs->IncRef();
            }
            ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    static void TryRelease(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }

    T* ptr;  // 00
};

class TypeInfo_14c3130
{
public:
    ~TypeInfo_14c3130();  // callee at 0x1491e00

    // atomic reference count increment for intrusive smart pointer
    void IncRef() { _InterlockedIncrement(&refCount); }
    // atomic reference count decrement for intrusive smart pointer
    long DecRef() { return _InterlockedDecrement(&refCount); }

    // volatile: atomic reference count updated via _InterlockedIncrement and _InterlockedDecrement
    volatile long                      refCount;  // 00
    const char*                        name;      // 08
    SmartPtr_14c3130<TypeInfo_14c3130> parent;    // 10
    std::uint64_t                      unk18[4];  // 18
};
static_assert(sizeof(TypeInfo_14c3130) == 0x38, "TypeInfo_14c3130 size");

using TypePtr_14c3130 = SmartPtr_14c3130<TypeInfo_14c3130>;

class ScriptObject_14c3130
{
public:
    ~ScriptObject_14c3130();  // callee at 0x148e1a0

    void          IncRef();  // callee at 0x148eeb0
    std::uint32_t DecRef();  // callee at 0x148ef60

    static void operator delete(void* a_memory)
    {
        MemoryManager_14c3130::Instance().Deallocate(a_memory, false);
    }

    std::uint64_t   unk00;  // 00
    TypePtr_14c3130 type;   // 08
};
static_assert(offsetof(ScriptObject_14c3130, type) == 0x8, "ScriptObject_14c3130::type offset");

using ObjectPtr_14c3130 = SmartPtr_14c3130<ScriptObject_14c3130>;

struct AttachedScript_14c3130
{
    ScriptObject_14c3130* Get() const
    {
        return reinterpret_cast<ScriptObject_14c3130*>(raw & ~std::uintptr_t(1));
    }

    std::uintptr_t raw;  // 00
};

struct ScriptFinder_14c3130
{
    std::uint32_t operator()(const AttachedScript_14c3130& a_entry)
    {
        ScriptObject_14c3130* obj = a_entry.Get();
        TypePtr_14c3130 type(obj->type);
        while (!found && type) {
            if (type->name == typeName) {
                found = obj;
            } else {
                type = type->parent;
            }
            if (exactMatchOnly) {
                type = nullptr;
            }
        }
        return !found ? 1u : 0u;
    }

    const char*       typeName;        // 00
    bool              exactMatchOnly;  // 08
    ObjectPtr_14c3130 found;           // 10
};
static_assert(offsetof(ScriptFinder_14c3130, exactMatchOnly) == 0x8, "ScriptFinder_14c3130::exactMatchOnly offset");
static_assert(offsetof(ScriptFinder_14c3130, found) == 0x10, "ScriptFinder_14c3130::found offset");

struct AttachedArray_14c3130
{
    AttachedScript_14c3130* Data()
    {
        return size > 1 ? heap : &local;
    }

    std::uint32_t size;      // 00
    std::uint32_t capacity;  // 04
    union
    {
        AttachedScript_14c3130* heap;
        AttachedScript_14c3130  local;
    };  // 08
};
static_assert(offsetof(AttachedArray_14c3130, heap) == 0x8, "AttachedArray_14c3130::heap offset");

std::uint32_t Function14c3130(AttachedArray_14c3130* a_array, ScriptFinder_14c3130& a_finder);  // compared: 0x14c3130
