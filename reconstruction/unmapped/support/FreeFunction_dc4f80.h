// Source exposure: mixed (community declarations through thirdparty/scaleform/GRefCountNTSImpl.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AllocInfo_dc4f80, Heap_dc4f80, Character_dc4f80, CharPtr_dc4f80, WeakProxy_dc4f80, WeakCharPtr_dc4f80, FocusGroup_dc4f80, MovieRoot_dc4f80, GASValue_dc4f80, GASRefCountBase_dc4f80, Elements_dc4f80, GASArray_dc4f80, GASArrayPtr_dc4f80, BuiltinString_dc4f80, GASGlobalContext_dc4f80, GASEnv_dc4f80, GASFnCall_dc4f80, g_globalHeap3275ae0, Functiondc4f80: GUESS(low)
// GRefCountNTSImpl, AddRef, Release: from thirdparty/scaleform/GRefCountNTSImpl.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountNTSImpl.h"

struct AllocInfo_dc4f80
{
    std::uint32_t statId;  // 00
};

class Heap_dc4f80
{
public:
    virtual ~Heap_dc4f80();                                                                               // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A();
    virtual void* Realloc(void* a_ptr, std::size_t a_newSize);                                            // 0B (+0x58)
    virtual void  Free(void* a_ptr);                                                                      // 0C (+0x60)
    virtual void  Slot0D();                                                                               // 0D (+0x68)
    virtual void* AllocAutoHeap(const void* a_owner, std::size_t a_size, const AllocInfo_dc4f80* a_info); // 0E (+0x70)
};

extern Heap_dc4f80* g_globalHeap3275ae0;  // external: 0x3275ae0

class Character_dc4f80 : public GRefCountNTSImpl
{
};

class CharPtr_dc4f80
{
public:
    explicit CharPtr_dc4f80(Character_dc4f80* a_ptr = nullptr) : ptr(a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
    }

    CharPtr_dc4f80(const CharPtr_dc4f80& a_other) : ptr(a_other.ptr)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef();
        }
    }

    ~CharPtr_dc4f80()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Character_dc4f80* ptr;  // 00
};

struct WeakProxy_dc4f80
{
    std::int32_t      refCount00;  // 00
    std::uint32_t     unk04;       // 04
    Character_dc4f80* obj08;       // 08
};
static_assert(offsetof(WeakProxy_dc4f80, obj08) == 0x08, "obj08 offset");

struct WeakCharPtr_dc4f80
{
    CharPtr_dc4f80 ToPtr()
    {
        Character_dc4f80* obj = nullptr;
        WeakProxy_dc4f80* p = proxy;
        if (p) {
            if (p->obj08) {
                obj = p->obj08;
            } else {
                if (--p->refCount00 == 0) {
                    g_globalHeap3275ae0->Free(p);
                }
                proxy = nullptr;
            }
        }
        return CharPtr_dc4f80(obj);
    }

    WeakProxy_dc4f80* proxy;  // 00
};

struct FocusGroup_dc4f80
{
    WeakCharPtr_dc4f80 lastFocused00;  // 00
    std::uint8_t       unk08[0x48];    // 08
};
static_assert(sizeof(FocusGroup_dc4f80) == 0x50, "FocusGroup_dc4f80 size");

struct MovieRoot_dc4f80
{
    CharPtr_dc4f80 GetFocusedCharacter(std::uint32_t a_controllerIdx)
    {
        const CharPtr_dc4f80 tmp = focusGroups2670[focusGroupMap2B4C[a_controllerIdx]].lastFocused00.ToPtr();
        return CharPtr_dc4f80(tmp);
    }

    std::uint8_t      unk00[0x2670];        // 0000
    FocusGroup_dc4f80 focusGroups2670[15];  // 2670
    std::uint8_t      unk2B20[0x2C];        // 2B20
    std::uint8_t      focusGroupMap2B4C[4]; // 2B4C
};
static_assert(offsetof(MovieRoot_dc4f80, focusGroups2670) == 0x2670, "focusGroups2670 offset");
static_assert(offsetof(MovieRoot_dc4f80, focusGroupMap2B4C) == 0x2B4C, "focusGroupMap2B4C offset");

class GASEnv_dc4f80;
class GASArray_dc4f80;

class GASValue_dc4f80
{
public:
    explicit GASValue_dc4f80(std::int32_t a_val) : type00(4), intVal08(a_val) {}
    ~GASValue_dc4f80() { DropProps_d0be30(); }

    void DropProps_d0be30();  // callee at 0xd0be30
    void DropProps_d0cd70();  // callee at 0xd0cd70

    void SetNull()
    {
        DropProps_d0cd70();
        type00 = 1;
    }

    Character_dc4f80* ToCharacter_d0dda0(GASEnv_dc4f80* a_env) const;  // callee at 0xd0dda0
    void              SetAsObject_d0d6d0(GASArray_dc4f80* a_obj);      // callee at 0xd0d6d0

    std::uint8_t  type00;       // 00
    std::uint8_t  unk01[0x07];  // 01
    std::int32_t  intVal08;     // 08
    std::uint8_t  unk0C[0x14];  // 0C
};
static_assert(offsetof(GASValue_dc4f80, intVal08) == 0x08, "intVal08 offset");
static_assert(sizeof(GASValue_dc4f80) == 0x20, "GASValue_dc4f80 size");

class GASRefCountBase_dc4f80
{
public:
    void Release_cf6c80();  // callee at 0xcf6c80

    void Release()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            Release_cf6c80();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount10;   // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(GASRefCountBase_dc4f80, refCount10) == 0x10, "refCount10 offset");

struct Elements_dc4f80
{
    void Reserve(std::size_t a_cap)
    {
        if (capacity10 < a_cap) {
            if (data00) {
                data00 = g_globalHeap3275ae0->Realloc(data00, a_cap * sizeof(void*));
            } else {
                AllocInfo_dc4f80 info{ 2 };
                data00 = g_globalHeap3275ae0->AllocAutoHeap(&data00, a_cap * sizeof(void*), &info);
            }
            capacity10 = a_cap;
        }
    }

    void*       data00;      // 00
    std::size_t size08;      // 08
    std::size_t capacity10;  // 10
};

class GASArray_dc4f80 : public GASRefCountBase_dc4f80
{
public:
    void Push_d6cd40(const GASValue_dc4f80& a_val);  // callee at 0xd6cd40

    std::uint8_t    unk18[0x58];  // 18
    Elements_dc4f80 elements70;   // 70
};
static_assert(offsetof(GASArray_dc4f80, elements70) == 0x70, "elements70 offset");

class GASArrayPtr_dc4f80
{
public:
    explicit GASArrayPtr_dc4f80(GASArray_dc4f80* a_ptr) : ptr(a_ptr) {}

    ~GASArrayPtr_dc4f80()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    GASArray_dc4f80* ptr;  // 00
};

struct BuiltinString_dc4f80
{
    void* node;  // 00
};

struct GASGlobalContext_dc4f80
{
    const BuiltinString_dc4f80& GetBuiltin(std::uint32_t a_idx) const
    {
        return builtins10[a_idx];
    }

    std::uint64_t        unk00[2];          // 000
    BuiltinString_dc4f80 builtins10[0xA8];  // 010
    void*                globalObj550;      // 550
    std::uint8_t         isExt558;          // 558
};
static_assert(offsetof(GASGlobalContext_dc4f80, builtins10) == 0x10, "builtins10 offset");
static_assert(offsetof(GASGlobalContext_dc4f80, globalObj550) == 0x550, "globalObj550 offset");
static_assert(offsetof(GASGlobalContext_dc4f80, isExt558) == 0x558, "isExt558 offset");

class GASEnv_dc4f80
{
public:
    GASArray_dc4f80* NewObject_d2c5e0(
        void*                       a_package,
        const BuiltinString_dc4f80& a_className,
        std::int32_t                a_nArgs,
        std::int32_t                a_firstArg);  // callee at 0xd2c5e0
    MovieRoot_dc4f80* GetMovieRoot_d27d70();      // callee at 0xd27d70

    std::uint8_t             unk00[0xF0];      // 00
    GASGlobalContext_dc4f80* globalContextF0;  // F0
};
static_assert(offsetof(GASEnv_dc4f80, globalContextF0) == 0xF0, "globalContextF0 offset");

struct GASFnCall_dc4f80
{
    const GASValue_dc4f80* Arg_d0c7f0(std::uint32_t a_index) const;  // callee at 0xd0c7f0

    std::uint8_t     unk00[0x08];  // 00
    GASValue_dc4f80* result08;     // 08
    std::uint8_t     unk10[0x20];  // 10
    GASEnv_dc4f80*   env30;        // 30
    std::int32_t     nArgs38;      // 38
};
static_assert(offsetof(GASFnCall_dc4f80, result08) == 0x08, "result08 offset");
static_assert(offsetof(GASFnCall_dc4f80, env30) == 0x30, "env30 offset");
static_assert(offsetof(GASFnCall_dc4f80, nArgs38) == 0x38, "nArgs38 offset");

void Functiondc4f80(const GASFnCall_dc4f80& a_fn);  // compared: 0xdc4f80
