// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers and sibling symbol-file names through included bscore headers).
// Code origin: original reconstruction from the pinned image listing; script object and VM layouts follow bsscript/VirtualMachine_14b2c00.h and bsscript/ObjectReference_383b70.h.
// MemoryManager, MemoryContextScope, BSSpinLock, BSSpinLockGuard: from included bscore headers, labelled there.
// ObjectTypeInfo_14b4460, TypeInfoPtr_14b4460, Object_14b4460, ReleaseObject_14b4460, ObjectPtr_14b4460, EntryObjPtr_14b4460, PendingEntry_14b4460, PendingArray_14b4460, Callback_14b4460, BindInterface_14b4460, BindPolicy_14b4460, IBase08_14b4460, IVirtualMachine_14b4460, VirtualMachine_14b4460, Function14b4460, kContext_14b4460: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/MemoryContextScope.h"
#include "bscore/MemoryManager.h"

constexpr std::uint32_t kContext_14b4460 = 0x18;

class ObjectTypeInfo_14b4460
{
public:
    ~ObjectTypeInfo_14b4460();  // callee at 0x1491e00

    void IncRef() { _InterlockedIncrement(&refCount); }  // refcount is shared across threads

    // volatile: CommonLibSSE-NG (b93280e, MIT) declares BSIntrusiveRefCounted's refcount volatile; shared across threads.
    volatile long refCount;  // 00
    std::uint32_t unk04;     // 04
    const char*   name;      // 08
    std::uint32_t unk10;     // 10
    std::uint32_t unk14;     // 14
    std::uint64_t unk18;     // 18
    std::uint64_t unk20;     // 20
    std::uint64_t unk28;     // 28
    std::uint64_t unk30;     // 30
};
static_assert(sizeof(ObjectTypeInfo_14b4460) == 0x38, "ObjectTypeInfo_14b4460 size");

class TypeInfoPtr_14b4460
{
public:
    TypeInfoPtr_14b4460() : ptr(nullptr) {}

    TypeInfoPtr_14b4460& operator=(const TypeInfoPtr_14b4460& a_rhs)
    {
        if (a_rhs.ptr != ptr) {
            ObjectTypeInfo_14b4460* const old = ptr;
            ObjectTypeInfo_14b4460* const next = a_rhs.ptr;
            if (next) {
                next->IncRef();
            }
            ptr = next;
            if (old && _InterlockedDecrement(&old->refCount) == 0) {  // refcount is shared across threads
                delete old;
            }
        }
        return *this;
    }

    ~TypeInfoPtr_14b4460()
    {
        if (ptr && _InterlockedDecrement(&ptr->refCount) == 0) {  // refcount is shared across threads
            delete ptr;
        }
    }

    ObjectTypeInfo_14b4460* operator->() const { return ptr; }

    ObjectTypeInfo_14b4460* ptr;  // 00
};

class Object_14b4460
{
public:
    ~Object_14b4460();  // callee at 0x148e1a0

    static void operator delete(void* a_memory)
    {
        MemoryManager::Instance().Deallocate(a_memory, false);
    }

    std::uint64_t              GetHandle() const;  // callee at 0x148e250
    void                       IncRef();           // callee at 0x148eeb0
    std::uint32_t              DecRef();           // callee at 0x148ef60
    const TypeInfoPtr_14b4460& GetTypeInfo() const { return typeInfo; }

    std::uint64_t       unk00;     // 00
    TypeInfoPtr_14b4460 typeInfo;  // 08
};
static_assert(offsetof(Object_14b4460, typeInfo) == 0x08, "Object_14b4460::typeInfo offset");

void ReleaseObject_14b4460(Object_14b4460* a_obj);  // callee at 0x385410

class ObjectPtr_14b4460
{
public:
    ObjectPtr_14b4460() : ptr(nullptr) {}

    ~ObjectPtr_14b4460() { Release(ptr); }

    static void Release(Object_14b4460* a_ptr)
    {
        if (a_ptr && a_ptr->DecRef() == 0) {
            delete a_ptr;
        }
    }

    ObjectPtr_14b4460& operator=(Object_14b4460* a_other)
    {
        if (a_other != ptr) {
            Object_14b4460* const old = ptr;
            if (a_other) {
                a_other->IncRef();
            }
            ptr = a_other;
            ReleaseObject_14b4460(old);
        }
        return *this;
    }

    explicit operator bool() const { return ptr != nullptr; }

    Object_14b4460* ptr;  // 00
};

class EntryObjPtr_14b4460
{
public:
    explicit EntryObjPtr_14b4460(Object_14b4460* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    ~EntryObjPtr_14b4460();  // callee at 0x383b70

    Object_14b4460* ptr;  // 00
};

struct PendingEntry_14b4460
{
    PendingEntry_14b4460(Object_14b4460* a_obj, std::uint32_t a_count) : object(a_obj), count(a_count) {}

    EntryObjPtr_14b4460 object;  // 00
    std::uint32_t       count;   // 08
};
static_assert(sizeof(PendingEntry_14b4460) == 0x10, "PendingEntry_14b4460 size");

struct PendingArray_14b4460
{
    PendingEntry_14b4460& operator[](std::uint32_t a_index) { return data[a_index]; }
    std::uint32_t         Size() const { return size; }
    std::uint32_t         AddUnchecked(const PendingEntry_14b4460& a_entry);  // callee at 0x14c8ca0

    PendingEntry_14b4460* data;      // 00
    std::uint32_t         capacity;  // 08
    std::uint32_t         unk0C;     // 0C
    std::uint32_t         size;      // 10
    std::uint32_t         unk14;     // 14
};
static_assert(offsetof(PendingArray_14b4460, size) == 0x10, "PendingArray_14b4460::size offset");

class Callback_14b4460
{
public:
    virtual ~Callback_14b4460();                          // 00
    virtual void Slot01() = 0;                            // 01
    virtual void Slot02() = 0;                            // 02
    virtual void SetObject(ObjectPtr_14b4460& a_obj) = 0; // 03
};

class BindInterface_14b4460
{
public:
    virtual ~BindInterface_14b4460();                                                                          // 00
    virtual void Slot01() = 0;                                                                                 // 01
    virtual bool CanBind(const char* const* a_name, std::uint64_t a_handle) = 0;                               // 02
    virtual void BindObject(ObjectPtr_14b4460& a_obj, std::uint64_t a_handle, bool a_flag) = 0;                // 03
    virtual void Slot04() = 0;                                                                                 // 04
    virtual void Slot05() = 0;                                                                                 // 05
    virtual void Slot06() = 0;                                                                                 // 06
    virtual void Slot07() = 0;                                                                                 // 07
    virtual void UnbindObject(ObjectPtr_14b4460& a_obj) = 0;                                                   // 08
    virtual bool CreateObject(const char* const* a_name, std::uint32_t a_count, ObjectPtr_14b4460& a_out) = 0; // 09
};

class BindPolicy_14b4460
{
public:
    virtual ~BindPolicy_14b4460();                                                                                      // 00
    virtual void Slot01() = 0;                                                                                          // 01
    virtual void Slot02() = 0;                                                                                          // 02
    virtual void Slot03() = 0;                                                                                          // 03
    virtual void Slot04() = 0;                                                                                          // 04
    virtual void Slot05() = 0;                                                                                          // 05
    virtual void Slot06() = 0;                                                                                          // 06
    virtual void Slot07() = 0;                                                                                          // 07
    virtual void Slot08() = 0;                                                                                          // 08
    virtual void Slot09() = 0;                                                                                          // 09
    virtual void OnBound(std::uint64_t a_handle, ObjectPtr_14b4460& a_obj, const TypeInfoPtr_14b4460& a_type) = 0;      // 0A
};

class IBase08_14b4460
{
public:
    virtual ~IBase08_14b4460();  // 00
};

class IVirtualMachine_14b4460
{
public:
    virtual ~IVirtualMachine_14b4460();  // 00
    virtual void Slot01() = 0;           // 01
    virtual void Slot02() = 0;           // 02
    virtual void Slot03() = 0;           // 03
    virtual void Slot04() = 0;           // 04
    virtual void Slot05() = 0;           // 05
    virtual void Slot06() = 0;           // 06
    virtual void Slot07() = 0;           // 07
    virtual void Slot08() = 0;           // 08
    virtual void Slot09() = 0;           // 09
    virtual void Slot0A() = 0;           // 0A
    virtual void Slot0B() = 0;           // 0B
    virtual void Slot0C() = 0;           // 0C
    virtual void Slot0D() = 0;           // 0D
    virtual void Slot0E() = 0;           // 0E
    virtual void Slot0F() = 0;           // 0F
    virtual void Slot10() = 0;           // 10
    virtual void Slot11() = 0;           // 11
    virtual void Slot12() = 0;           // 12
    virtual void Slot13() = 0;           // 13
    virtual void Slot14() = 0;           // 14
    virtual void Slot15() = 0;           // 15
    virtual void Slot16() = 0;           // 16
    virtual void Slot17() = 0;           // 17
    virtual void Slot18() = 0;           // 18
    virtual void Slot19() = 0;           // 19
    virtual void Slot1A() = 0;           // 1A
    virtual void Slot1B() = 0;           // 1B
    virtual void Slot1C() = 0;           // 1C
    virtual void Slot1D() = 0;           // 1D
    virtual void Slot1E() = 0;           // 1E
    virtual void Slot1F() = 0;           // 1F
    virtual void Slot20() = 0;           // 20
    virtual void Slot21() = 0;           // 21
    virtual void Slot22() = 0;           // 22
    virtual void Slot23() = 0;           // 23
    virtual void Slot24() = 0;           // 24
    virtual void Slot25() = 0;           // 25
    virtual void Slot26() = 0;           // 26
    virtual void Slot27() = 0;           // 27
    virtual bool DispatchMethodCall(
        std::uint64_t       a_handle,
        const char* const*  a_name,
        const void*         a_arg4,
        const void*         a_arg5,
        Callback_14b4460**  a_callback) = 0;  // 28 (0x140)
};

class VirtualMachine_14b4460 : public IVirtualMachine_14b4460, public IBase08_14b4460, public BindInterface_14b4460
{
public:
    bool Function14b4460(
        std::uint64_t              a_handle,
        const TypeInfoPtr_14b4460& a_typeInfo,
        const void*                a_arg4,
        const void*                a_arg5,
        Callback_14b4460**         a_callback);  // compared: 0x14b4460

    std::uint64_t        unk18[0x10];      // 0018
    BindPolicy_14b4460*  bindPolicy;       // 0098
    std::uint8_t         unkA0[0x9408];    // 00A0
    BSSpinLock           pendingLock;      // 94A8
    PendingArray_14b4460 pendingObjects;   // 94B0
};
static_assert(offsetof(VirtualMachine_14b4460, bindPolicy) == 0x98, "VirtualMachine_14b4460::bindPolicy offset");
static_assert(offsetof(VirtualMachine_14b4460, pendingLock) == 0x94A8, "VirtualMachine_14b4460::pendingLock offset");
static_assert(offsetof(VirtualMachine_14b4460, pendingObjects) == 0x94B0, "VirtualMachine_14b4460::pendingObjects offset");
