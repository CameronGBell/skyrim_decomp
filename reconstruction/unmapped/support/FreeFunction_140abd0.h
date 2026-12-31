// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function140abd0, Function1458720, Function1409a90, Function1458620, Function140b010, g_context20d6368: GUESS(low) STANDIN
// ValueBool_140abd0, ValueInt32_140abd0, ValueUInt32_140abd0, ValueInt64_140abd0, ValueUInt64_140abd0, ValueDouble_140abd0, value: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"
#include "Allocator3356368.h"
#include "Obj1458770.h"
#include "UniquePtr.h"

extern void* g_context20d6368;

Obj1458770* Function1458720(void* a_storage);
Obj1458770* Function1409a90(void* a_storage, void* a_context);
Obj1458770* Function1458620(void* a_storage);
void        Function140b010(void* a_arg1, void* a_arg2, Obj1458770* a_value, void* a_arg4, void* a_arg5);

struct ValueBool_140abd0 : Obj1458770
{
    ValueBool_140abd0() :
        Obj1458770(2),
        value(false)
    {
    }
    ~ValueBool_140abd0() override;

    bool value;  // 10
};
static_assert(sizeof(ValueBool_140abd0) == 0x18, "ValueBool_140abd0 size");

struct ValueInt32_140abd0 : Obj1458770
{
    ValueInt32_140abd0() :
        Obj1458770(3),
        value(0)
    {
    }
    ~ValueInt32_140abd0() override;

    std::int32_t value;  // 10
};
static_assert(sizeof(ValueInt32_140abd0) == 0x18, "ValueInt32_140abd0 size");

struct ValueUInt32_140abd0 : Obj1458770
{
    ValueUInt32_140abd0() :
        Obj1458770(4),
        value(0)
    {
    }
    ~ValueUInt32_140abd0() override;

    std::uint32_t value;  // 10
};
static_assert(sizeof(ValueUInt32_140abd0) == 0x18, "ValueUInt32_140abd0 size");

struct ValueInt64_140abd0 : Obj1458770
{
    ValueInt64_140abd0() :
        Obj1458770(5),
        value(0)
    {
    }
    ~ValueInt64_140abd0() override;

    std::int64_t value;  // 10
};
static_assert(sizeof(ValueInt64_140abd0) == 0x18, "ValueInt64_140abd0 size");

struct ValueUInt64_140abd0 : Obj1458770
{
    ValueUInt64_140abd0() :
        Obj1458770(6),
        value(0)
    {
    }
    ~ValueUInt64_140abd0() override;

    std::uint64_t value;  // 10
};
static_assert(sizeof(ValueUInt64_140abd0) == 0x18, "ValueUInt64_140abd0 size");

struct ValueDouble_140abd0 : Obj1458770
{
    ValueDouble_140abd0() :
        Obj1458770(7),
        value(0)
    {
    }
    ~ValueDouble_140abd0() override;

    std::uint64_t value;  // 10
};
static_assert(sizeof(ValueDouble_140abd0) == 0x18, "ValueDouble_140abd0 size");

bnet::UniquePtr<Obj1458770> Function140abd0(void* a_arg1, void* a_arg2, std::int32_t a_type, void* a_arg4, void* a_arg5);  // compared: 0x140abd0
