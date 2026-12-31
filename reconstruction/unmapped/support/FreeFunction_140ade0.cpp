// Source exposure: binary-analysis (the pinned image listing).
// Code origin: follows the merged unit unmapped/support/FreeFunction_140abd0, with the empty prefix read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// kValue1458720Size, kValue1409a90Size, kValue1458620Size: GUESS(low)
// 0x140ade0 Function140ade0
// CI hash: 0x140ade0 ?Function140ade0@@YA?AV?$UniquePtr@VObj1458770@@@bnet@@PEAUJsonNode_140a750@@HPEAUErrorState_140a750@@PEAX@Z
// Adapted bodies: Function140ade0, from Function140abd0 (unmapped/support/FreeFunction_140abd0.cpp, CC0-1.0)
#include "FreeFunction_140ade0.h"

#include <new>

// Sizes of the value classes that are built by functions of their own.
constexpr std::size_t kValue1458720Size = 0x2830;
constexpr std::size_t kValue1409a90Size = 0xB0;
constexpr std::size_t kValue1458620Size = 0xB0;

// Creates the value object for a_type, fills it from a_node with no name prefix and returns it with its releaser; an unknown type gives an empty pointer.
bnet::UniquePtr<Obj1458770> Function140ade0(JsonNode_140a750* a_node, std::int32_t a_type, ErrorState_140a750* a_outError, void* a_ctx)
{
    Obj1458770* value = nullptr;
    switch (a_type)
    {
        case 0:
            value = Function1458720(g_allocator3356368.acquire(kValue1458720Size));
            break;
        case 8:
            value = Function1409a90(g_allocator3356368.acquire(kValue1409a90Size), g_context20d6368);
            break;
        case 9:
            value = Function1458620(g_allocator3356368.acquire(kValue1458620Size));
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

    ParseField_140b010(a_node, g_empty_140a750, value, a_outError, a_ctx);
    auto release = reinterpret_cast<bnet::UniquePtr<Obj1458770>::Delete>(&ConditionalCallAt1408d70);
    return bnet::UniquePtr<Obj1458770>(value, release);
}
