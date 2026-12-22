// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// MovementAgentPathFollowerStandard: CRASHLOGGER_PDB(59818@2026.10.24)
// ScaleformHeapBase, ScaleformResourceEntry, ScaleformResourceList, ScaleformRefCore, ScaleformRefMid, g_scaleformMemHeap, resourceList, data, size, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScaleformHeapBase
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // 60
};

extern ScaleformHeapBase* g_scaleformMemHeap;  // 0x3275ae0

class ScaleformResourceEntry
{
public:
    void Release();  // 0xd07fb0
};

struct ScaleformResourceList
{
    ScaleformResourceEntry** data;  // 00
    std::size_t              size;  // 08

    ~ScaleformResourceList()
    {
        ScaleformResourceEntry** items = data;
        std::size_t              count = size;
        ScaleformResourceEntry** cur = &items[count - 1];
        while (count != 0) {
            if (*cur != nullptr) {
                (*cur)->Release();
            }
            --cur;
            --count;
        }
        g_scaleformMemHeap->Free(data);
    }

    static void operator delete(void* a_ptr) { g_scaleformMemHeap->Free(a_ptr); }
};
static_assert(offsetof(ScaleformResourceList, data) == 0x00, "data offset");
static_assert(offsetof(ScaleformResourceList, size) == 0x08, "size offset");

class ScaleformRefCore
{
public:
    virtual ~ScaleformRefCore();  // 0xcf3100
};

class ScaleformRefMid : public ScaleformRefCore
{
public:
    virtual ~ScaleformRefMid() {}

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(ScaleformRefMid) == 0x18, "ScaleformRefMid size");

class MovementAgentPathFollowerStandard : public ScaleformRefMid
{
public:
    virtual ~MovementAgentPathFollowerStandard();  // compared: 0xe2e9f0

    static void operator delete(void* a_ptr) { g_scaleformMemHeap->Free(a_ptr); }

    ScaleformResourceList* resourceList;  // 18
};
static_assert(offsetof(MovementAgentPathFollowerStandard, resourceList) == 0x18, "resourceList offset");
static_assert(sizeof(MovementAgentPathFollowerStandard) == 0x20, "MovementAgentPathFollowerStandard size");
