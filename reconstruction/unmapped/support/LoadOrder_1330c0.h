// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// LoadOrder: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadOrderBase, LoadOrderItem, LoadOrderEntry, LoadOrderArray, LoadOrderSub78, ReleaseField58, ReleaseItem, ReleaseBuffer, DestroyArray, Clear, unk08, field58, unk60, sub78, unk80, unk00, item08, data, count, unk14, arrayB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

void ReleaseField58(void* a_field);  // external: 0x15e6ae0

struct LoadOrderItem
{
    void ReleaseItem();  // external: 0x10bd30
};

struct LoadOrderEntry
{
    std::uint8_t   unk00[0x08];  // 00
    LoadOrderItem* item08;       // 08
};
static_assert(sizeof(LoadOrderEntry) == 0x10, "LoadOrderEntry size");

struct LoadOrderArray
{
    void ReleaseBuffer();  // external: 0xce0ed0
    void DestroyArray();   // external: 0x10bf00

    void Clear()
    {
        LoadOrderEntry* cur = data;
        if (cur != nullptr)
        {
            const std::uint32_t n = count;
            for (std::uint32_t i = 0u; i < n; ++i, ++cur)
            {
                if (cur->item08 != nullptr)
                {
                    cur->item08->ReleaseItem();
                }
            }
            ReleaseBuffer();
            count = 0u;
        }
        DestroyArray();
    }

    LoadOrderEntry* data;         // 00
    std::uint8_t    unk08[0x08];  // 08
    std::uint32_t   count;        // 10
    std::uint32_t   unk14;        // 14
};
static_assert(offsetof(LoadOrderArray, count) == 0x10, "LoadOrderArray::count offset");
static_assert(sizeof(LoadOrderArray) == 0x18, "LoadOrderArray size");

class LoadOrderSub78
{
public:
    virtual ~LoadOrderSub78();  // 00
};

class LoadOrderBase
{
public:
    virtual ~LoadOrderBase();  // external: 0x15e7980

    std::uint8_t unk08[0x50];  // 08
    void*        field58;      // 58
    std::uint8_t unk60[0x18];  // 60
};
static_assert(offsetof(LoadOrderBase, field58) == 0x58, "LoadOrderBase::field58 offset");
static_assert(sizeof(LoadOrderBase) == 0x78, "LoadOrderBase size");

// Load order manager that tears down its owned sub-objects, entry array, and base state.
class LoadOrder : public LoadOrderBase
{
public:
    ~LoadOrder() override;  // compared: 0x1330c0

    LoadOrderSub78* sub78;        // 78
    std::uint8_t    unk80[0x30];  // 80
    LoadOrderArray  arrayB0;      // B0
};
static_assert(offsetof(LoadOrder, sub78) == 0x78, "LoadOrder::sub78 offset");
static_assert(offsetof(LoadOrder, arrayB0) == 0xB0, "LoadOrder::arrayB0 offset");
static_assert(sizeof(LoadOrder) == 0xC8, "LoadOrder size");
