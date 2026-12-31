// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Env_db8f90, BuiltInTable_db8f90, StringCtx_db8f90, Heap_db8f90, Value_db8f90, RefBase_db8f90, ObjIface_db8f90, RefObject_db8f90, ArrayObj_db8f90, Character_db8f90, RefPtr_db8f90, CharPtr_db8f90, FunctionRefBase_db8f90, FunctionRef_db8f90, Obj_db8f90, Callback_db8f90, ConstructArray_db8f90, CopyArray_db8f90, Functiondb8f90: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_db8f90;
struct RefObject_db8f90;
struct Obj_db8f90;
struct Character_db8f90;
struct FunctionRef_db8f90;

struct Heap_db8f90
{
    virtual void  VSlot00() = 0;                                       // 00
    virtual void  VSlot01() = 0;                                       // 08
    virtual void  VSlot02() = 0;                                       // 10
    virtual void  VSlot03() = 0;                                       // 18
    virtual void  VSlot04() = 0;                                       // 20
    virtual void  VSlot05() = 0;                                       // 28
    virtual void  VSlot06() = 0;                                       // 30
    virtual void  VSlot07() = 0;                                       // 38
    virtual void  VSlot08() = 0;                                       // 40
    virtual void  VSlot09() = 0;                                       // 48
    virtual void* Alloc(std::size_t a_size, std::size_t a_align) = 0;  // 50
};

struct BuiltInTable_db8f90
{
    std::uint8_t  unk000[0x298];  // 000
    std::uint64_t listeners298;   // 298
    std::uint8_t  unk2A0[0x280];  // 2A0
    Heap_db8f90*  heap520;        // 520
};
static_assert(offsetof(BuiltInTable_db8f90, listeners298) == 0x298, "layout");
static_assert(offsetof(BuiltInTable_db8f90, heap520) == 0x520, "layout");

struct StringCtx_db8f90
{
    BuiltInTable_db8f90* table00;  // 00
};

struct Env_db8f90
{
    std::uint8_t     unk00[0xF0];  // 00
    StringCtx_db8f90 scF0;         // F0
};
static_assert(offsetof(Env_db8f90, scF0) == 0xF0, "layout");

struct RefBase_db8f90
{
    virtual ~RefBase_db8f90();  // 00
    void ReleaseSlow();         // callee at 0xcf6c80

    inline void AddRef()
    {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    inline void Release()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseSlow();
        }
    }

    std::uint64_t unk08;       // 08
    std::uint32_t refCount10;  // 10
    std::uint32_t unk14;       // 14
    std::uint64_t unk18;       // 18
};
static_assert(sizeof(RefBase_db8f90) == 0x20, "layout");

struct ObjIface_db8f90
{
    virtual ~ObjIface_db8f90();         // 00
    virtual void VSlot1();              // 08
    virtual int  GetObjectType() const; // 10
};

struct RefObject_db8f90 : RefBase_db8f90, ObjIface_db8f90
{};

struct Value_db8f90
{
    inline Value_db8f90() : type00(0) {}
    ~Value_db8f90();  // callee at 0xd0be30

    Character_db8f90*  ToCharacter(Env_db8f90* a_env);  // callee at 0xd0dda0
    FunctionRef_db8f90 ToFunction(Env_db8f90* a_env);   // callee at 0xd0df40
    RefObject_db8f90*  ToRefObject(Env_db8f90* a_env);  // callee at 0xd0e3b0
    Obj_db8f90*        ToObject(Env_db8f90* a_env);     // callee at 0xd0e5f0

    std::uint8_t  type00;  // 00
    std::uint8_t  unk01;   // 01
    std::uint16_t unk02;   // 02
    std::uint32_t unk04;   // 04
    std::uint64_t data08;  // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
};
static_assert(sizeof(Value_db8f90) == 0x20, "layout");

struct ArrayObj_db8f90 : RefObject_db8f90
{
    std::uint64_t  unk28[9];  // 28
    Value_db8f90** data70;    // 70
    std::uint32_t  size78;    // 78
    std::uint32_t  unk7C;     // 7C
    std::uint8_t   unk80[0x18];  // 80
};
static_assert(offsetof(ArrayObj_db8f90, data70) == 0x70, "layout");
static_assert(offsetof(ArrayObj_db8f90, size78) == 0x78, "layout");
static_assert(sizeof(ArrayObj_db8f90) == 0x98, "layout");

struct Character_db8f90
{
    virtual ~Character_db8f90();  // 00
    void Release();               // callee at 0xcf3270

    inline void AddRef()
    {
        refCount08 = refCount08 + 1;
    }

    // volatile: Scaleform GRefCountNTSImpl stores its reference count as volatile.
    volatile std::int32_t refCount08;  // 08
};
static_assert(offsetof(Character_db8f90, refCount08) == 0x08, "layout");

template <class T>
struct RefPtr_db8f90
{
    inline RefPtr_db8f90() : ptr(nullptr) {}
    inline explicit RefPtr_db8f90(T* a_ptr) : ptr(a_ptr) {}

    inline ~RefPtr_db8f90()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    inline void Acquire(T* a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    inline T* operator->() const { return ptr; }

    T* ptr;  // 00
};

struct CharPtr_db8f90
{
    inline CharPtr_db8f90() : ptr(nullptr) {}

    inline ~CharPtr_db8f90()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    inline void Acquire(Character_db8f90* a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    Character_db8f90* ptr;  // 00
};

struct FunctionRefBase_db8f90
{
    inline void DropRefs()
    {
        if ((flags & 2u) == 0 && func != nullptr) {
            func->Release();
        }
        func = nullptr;
        if ((flags & 1u) == 0 && localFrame != nullptr) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }

    inline ~FunctionRefBase_db8f90()
    {
        DropRefs();
    }

    RefBase_db8f90* func;        // 00
    RefBase_db8f90* localFrame;  // 08
    std::uint8_t    flags;       // 10
};

struct FunctionRef_db8f90 : FunctionRefBase_db8f90
{};
static_assert(offsetof(FunctionRef_db8f90, flags) == 0x10, "layout");

struct Obj_db8f90
{
    virtual void VSlot00() = 0;  // 00
    virtual void VSlot01() = 0;  // 08
    virtual void VSlot02() = 0;  // 10
    virtual void VSlot03() = 0;  // 18
    virtual void VSlot04() = 0;  // 20
    virtual void VSlot05() = 0;  // 28
    virtual void VSlot06() = 0;  // 30
    virtual void VSlot07() = 0;  // 38
    virtual void VSlot08() = 0;  // 40
    virtual void VSlot09() = 0;  // 48
    virtual void VSlot10() = 0;  // 50
    virtual bool GetMember(StringCtx_db8f90* a_sc, const std::uint64_t* a_name, Value_db8f90* a_out) = 0;  // 58
};

struct Callback_db8f90
{
    virtual ~Callback_db8f90() = 0;  // 00
    virtual void Invoke(Env_db8f90* a_env, Obj_db8f90* a_listener, const FunctionRef_db8f90& a_func) = 0;  // 08
};

ArrayObj_db8f90* ConstructArray_db8f90(void* a_mem, Env_db8f90* a_env);                          // callee at 0xd6aaf0
void             CopyArray_db8f90(ArrayObj_db8f90* a_dst, Heap_db8f90* a_heap, ArrayObj_db8f90* a_src);  // callee at 0xd6cab0

bool Functiondb8f90(Env_db8f90* a_env, Obj_db8f90* a_target, const std::uint64_t* a_eventName, Callback_db8f90* a_callback);  // compared: 0xdb8f90
