// Source exposure: mixed (the pinned image listing; type names of the image and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object14277a0, node, kind, children, NewObject1426d60, OwnObject1426d60, a_node, a_object, child, end, memory: GUESS(low) STANDIN; Object14277a0 is the name that Element14277a0.h has for what an item owns
// GetKind_142acc0, DeleteObject_14260b0: GUESS(low)
// Element14277a0, bnet::impl::FixedVector, GrowthAllocator, bnet::UniquePtr, ConfigNode, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element14277a0.h"
#include "FreeFunction_13f2020.h"
#include "FreeFunction_14261c0.h"

// Tells what kind of value a_node is. The merged FreeFunction_142acc0.h declares it as Function142acc0 with its own view of the node.
// noexcept: the exception data of the constructor below takes the function as one that does not throw, and the merged body calls nothing.
int GetKind_142acc0(const ConfigNode* a_node) noexcept;  // callee at 0x142acc0

// Destroys an object and gives its memory back. The merged HandleOwner_1425f80.cpp has it as Delete_1425f80<2>, with another view of the object.
void DeleteObject_14260b0(Object14277a0* a_object);  // callee at 0x14260b0

// Makes a value for a_node in memory from the library's hook.
Object14277a0* NewObject1426d60(const ConfigNode& a_node);  // compared: 0x1426d60

// Pairs a new object with the function that deletes it.
inline bnet::UniquePtr<Object14277a0> OwnObject1426d60(Object14277a0* a_object)
{
    return bnet::UniquePtr<Object14277a0>(a_object, &DeleteObject_14260b0);
}

// A value of a parsed text: the parser's node, what kind of value it is, and the values below it.
// guess: the text is JSON, as the merged JsonDocument in JsonText.h has the same layout as the node.
struct Object14277a0
{
    explicit Object14277a0(const ConfigNode& a_node);  // compared: 0x1428270

    const ConfigNode* node;  // 00
    std::int32_t      kind;  // 08
    bnet::impl::FixedVector<Element14277a0, 8, 1, 1, GrowthAllocator<Element14277a0>> children;  // 10
};
static_assert(offsetof(Object14277a0, kind) == 0x08, "Object14277a0::kind offset");
static_assert(offsetof(Object14277a0, children) == 0x10, "Object14277a0::children offset");
static_assert(sizeof(Object14277a0) == 0xB0, "Object14277a0 size");
