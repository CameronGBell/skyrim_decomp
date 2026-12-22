// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiObject: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140DF5730, FixedStr109e070, ArrayStorage109e070, ArrayBase109e070, NodeArray109e070, data, capacity, unk0C, size, unk04, ptr10, array18, array30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr109e070
{
    FixedStr109e070() : data(nullptr) {}
    ~FixedStr109e070();  // external: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(FixedStr109e070) == 0x8, "FixedStr109e070 size");

class ArrayStorage109e070
{
public:
    ArrayStorage109e070();   // external: 0xce0cb0
    ~ArrayStorage109e070();  // external: 0xce0f30

    void* data;              // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(ArrayStorage109e070) == 0x10, "ArrayStorage109e070 size");

class ArrayBase109e070
{
public:
    ArrayBase109e070();  // external: 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase109e070) == 0x8, "ArrayBase109e070 size");

class NodeArray109e070 : public ArrayStorage109e070, public ArrayBase109e070
{
public:
    ~NodeArray109e070();  // external: 0x109e0f0
};
static_assert(sizeof(NodeArray109e070) == 0x18, "NodeArray109e070 size");

class NiObjectBase109e070
{
public:
    NiObjectBase109e070();           // external: 0xedcbc0
    virtual ~NiObjectBase109e070();  // external: 0x213980

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(NiObjectBase109e070) == 0x10, "NiObjectBase109e070 size");

class NiObject : public NiObjectBase109e070
{
public:
    NiObject();  // compared: 0x109e070

    FixedStr109e070 ptr10;     // 10
    NodeArray109e070 array18;  // 18
    NodeArray109e070 array30;  // 30
};
static_assert(sizeof(NiObject) == 0x48, "NiObject size");
static_assert(offsetof(NiObject, ptr10) == 0x10, "NiObject::ptr10 offset");
static_assert(offsetof(NiObject, array18) == 0x18, "NiObject::array18 offset");
static_assert(offsetof(NiObject, array30) == 0x30, "NiObject::array30 offset");
