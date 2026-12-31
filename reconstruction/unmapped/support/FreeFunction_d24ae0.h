// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond24ae0, Global_d24ae0, Context_d24ae0, ObjInterface_d24ae0, ObjectBase_d24ae0, Object_d24ae0, TargetBase_d24ae0, Target_d24ae0, ScopeItem_d24ae0, ScopeArray_d24ae0, Value_d24ae0, Env_d24ae0, SetTarget_d0d5c0, SetObject_d0d6d0, GetObjectType, HasMember, Slot1, Slot3, Slot4, Slot5, Slot6, Slot7, Slot8, IsObject, unk00, globalObj550, global00, ref08, unk0C, unk10, unk18, unk08, ptr00, low08, isObject08, data00, count08, targetE8, ctxF0, a_ctx, a_name, a_flag, a_target, a_obj, a_env, a_out, a_scopes: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Object_d24ae0;

struct Global_d24ae0
{
    std::uint8_t   unk00[0x550];  // 000..54F
    Object_d24ae0* globalObj550;  // 550
};
static_assert(offsetof(Global_d24ae0, globalObj550) == 0x550, "Global_d24ae0::globalObj550 offset");

struct Context_d24ae0
{
    Global_d24ae0* global00;  // 00
};

struct ObjInterface_d24ae0
{
    virtual ~ObjInterface_d24ae0() {}
    virtual void          Slot1() = 0;
    virtual std::uint32_t GetObjectType() const = 0;  // +0x10
    virtual void          Slot3() = 0;
    virtual void          Slot4() = 0;
    virtual void          Slot5() = 0;
    virtual void          Slot6() = 0;
    virtual void          Slot7() = 0;
    virtual void          Slot8() = 0;
    virtual bool          HasMember(Context_d24ae0* a_ctx, const void* a_name, bool a_flag) = 0;  // +0x48
};

struct ObjectBase_d24ae0
{
    virtual ~ObjectBase_d24ae0() {}

    std::uint32_t ref08;  // 08
    std::uint32_t unk0C;  // 0C
    void*         unk10;  // 10
    void*         unk18;  // 18
};
static_assert(sizeof(ObjectBase_d24ae0) == 0x20, "ObjectBase_d24ae0 size");

struct Object_d24ae0 : ObjectBase_d24ae0, ObjInterface_d24ae0
{};

struct TargetBase_d24ae0
{
    virtual ~TargetBase_d24ae0() {}

    std::uint8_t unk08[0x90];  // 08..97
};
static_assert(sizeof(TargetBase_d24ae0) == 0x98, "TargetBase_d24ae0 size");

struct Target_d24ae0 : TargetBase_d24ae0, ObjInterface_d24ae0
{};

struct ScopeItem_d24ae0
{
    bool IsObject() const { return isObject08 != 0u; }

    void*         ptr00;            // 00
    std::uint32_t low08 : 31;       // 08
    std::uint32_t isObject08 : 1;   // 08
};
static_assert(sizeof(ScopeItem_d24ae0) == 0x10, "ScopeItem_d24ae0 size");

struct ScopeArray_d24ae0
{
    ScopeItem_d24ae0* data00;   // 00
    std::uint32_t     count08;  // 08
};
static_assert(offsetof(ScopeArray_d24ae0, count08) == 0x08, "ScopeArray_d24ae0::count08 offset");

struct Value_d24ae0
{
    void SetTarget_d0d5c0(Target_d24ae0* a_target);  // callee at 0xd0d5c0
    void SetObject_d0d6d0(Object_d24ae0* a_obj);     // callee at 0xd0d6d0
};

struct Env_d24ae0
{
    std::uint8_t   unk00[0xE8];  // 00..E7
    Target_d24ae0* targetE8;     // E8
    Context_d24ae0 ctxF0;        // F0
};
static_assert(offsetof(Env_d24ae0, targetE8) == 0xE8, "Env_d24ae0::targetE8 offset");
static_assert(offsetof(Env_d24ae0, ctxF0) == 0xF0, "Env_d24ae0::ctxF0 offset");

bool Functiond24ae0(Env_d24ae0* a_env, const void* a_name, Value_d24ae0* a_out, const ScopeArray_d24ae0* a_scopes);  // compared: 0xd24ae0
