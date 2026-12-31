// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140abd0 Function140abd0
// Adapted bodies: none
#include "FreeFunction_140abd0.h"

#include <new>

// Allocates and initializes a typed value object for a_type, populates it via Function140b010, and returns it in a UniquePtr.
bnet::UniquePtr<Obj1458770> Function140abd0(void* a_arg1, void* a_arg2, std::int32_t a_type, void* a_arg4, void* a_arg5)
{
    Obj1458770* value = nullptr;
    switch (a_type)
    {
        case 0:
            value = Function1458720(g_allocator3356368.acquire(0x2830));
            break;
        case 8:
            value = Function1409a90(g_allocator3356368.acquire(0xB0), g_context20d6368);
            break;
        case 9:
            value = Function1458620(g_allocator3356368.acquire(0xB0));
            break;
        case 2:
            value = ::new (g_allocator3356368.acquire(sizeof(ValueBool_140abd0))) ValueBool_140abd0();
            break;
        case 3:
            value = ::new (g_allocator3356368.acquire(sizeof(ValueInt32_140abd0))) ValueInt32_140abd0();
            break;
        case 4:
            value = ::new (g_allocator3356368.acquire(sizeof(ValueUInt32_140abd0))) ValueUInt32_140abd0();
            break;
        case 5:
            value = ::new (g_allocator3356368.acquire(sizeof(ValueInt64_140abd0))) ValueInt64_140abd0();
            break;
        case 6:
            value = ::new (g_allocator3356368.acquire(sizeof(ValueUInt64_140abd0))) ValueUInt64_140abd0();
            break;
        case 7:
            value = ::new (g_allocator3356368.acquire(sizeof(ValueDouble_140abd0))) ValueDouble_140abd0();
            break;
        default:
            break;
    }

    if (!value)
    {
        return bnet::UniquePtr<Obj1458770>();
    }

    Function140b010(a_arg1, a_arg2, value, a_arg4, a_arg5);
    auto release = reinterpret_cast<bnet::UniquePtr<Obj1458770>::Delete>(&ConditionalCallAt1408d70);
    return bnet::UniquePtr<Obj1458770>(value, release);
}
