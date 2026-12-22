// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OfflineLoadOrder: EXE_RTTI
// OfflineLoadOrder::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// OfflineLoadOrderBase_122050, OrderEntry_122050, OrderSlot_122050, OrderArray_122050, FreeOrderField58_122050: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class OrderEntry_122050
{
public:
    void Destroy();
};

struct OrderSlot_122050
{
    std::uint64_t key00;         // 00
    OrderEntry_122050* item08;   // 08
};
static_assert(sizeof(OrderSlot_122050) == 0x10, "OrderSlot_122050 size");

class OrderArray_122050
{
public:
    void FreeStorage();
    void Reset();

    void Clear()
    {
        OrderSlot_122050* slots = data00;
        if (slots != nullptr) {
            const std::uint32_t count = size10;
            for (std::uint32_t i = 0; i < count; ++i) {
                if (slots[i].item08 != nullptr) {
                    slots[i].item08->Destroy();
                }
            }
            FreeStorage();
            size10 = 0;
        }
        Reset();
    }

    OrderSlot_122050* data00;   // 00
    std::uint64_t capacity08;   // 08
    std::uint32_t size10;       // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(OrderArray_122050, size10) == 0x10, "OrderArray_122050::size10 offset");
static_assert(sizeof(OrderArray_122050) == 0x18, "OrderArray_122050 size");

void FreeOrderField58_122050(void* a_ptr);

class OfflineLoadOrderBase_122050
{
public:
    virtual ~OfflineLoadOrderBase_122050();

    std::uint8_t unk08[0x50];  // 08
    void* field58;             // 58
    std::uint8_t unk60[0x38];  // 60
};
static_assert(offsetof(OfflineLoadOrderBase_122050, field58) == 0x58, "OfflineLoadOrderBase_122050::field58 offset");
static_assert(sizeof(OfflineLoadOrderBase_122050) == 0x98, "OfflineLoadOrderBase_122050 size");

class OfflineLoadOrder : public OfflineLoadOrderBase_122050
{
public:
    ~OfflineLoadOrder() override;  // compared: 0x122050

    OrderArray_122050 entries98;  // 98
};
static_assert(offsetof(OfflineLoadOrder, entries98) == 0x98, "OfflineLoadOrder::entries98 offset");
static_assert(sizeof(OfflineLoadOrder) == 0xB0, "OfflineLoadOrder size");
