// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadOrder: EXE_RTTI
// LoadOrder::~LoadOrder, LoadOrderBase_15f7a00, OrderEntry_15f7a00, OrderArray_15f7a00, OrderItem_15f7a00, FreeOrderField58_15f7a00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class OrderItem_15f7a00
{
public:
    virtual ~OrderItem_15f7a00();
};

class OrderEntry_15f7a00
{
public:
    void Destroy();
};

struct OrderSlot_15f7a00
{
    std::uint64_t key00;         // 00
    OrderEntry_15f7a00* item08;  // 08
};
static_assert(sizeof(OrderSlot_15f7a00) == 0x10, "OrderSlot_15f7a00 size");

class OrderArray_15f7a00
{
public:
    void FreeStorage();
    void Reset();

    void Clear()
    {
        OrderSlot_15f7a00* slots = data00;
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

    OrderSlot_15f7a00* data00;  // 00
    std::uint64_t capacity08;   // 08
    std::uint32_t size10;       // 10
    std::uint32_t unk14;        // 14
};
static_assert(offsetof(OrderArray_15f7a00, size10) == 0x10, "OrderArray_15f7a00::size10 offset");
static_assert(sizeof(OrderArray_15f7a00) == 0x18, "OrderArray_15f7a00 size");

void FreeOrderField58_15f7a00(void* a_ptr);

class LoadOrderBase_15f7a00
{
public:
    virtual ~LoadOrderBase_15f7a00();

    std::uint8_t unk08[0x50];   // 08
    void* field58;              // 58
    std::uint8_t unk60[0x18];   // 60
    OrderItem_15f7a00* item78;  // 78
    std::uint8_t unk80[0x30];   // 80
};
static_assert(offsetof(LoadOrderBase_15f7a00, field58) == 0x58, "LoadOrderBase_15f7a00::field58 offset");
static_assert(offsetof(LoadOrderBase_15f7a00, item78) == 0x78, "LoadOrderBase_15f7a00::item78 offset");
static_assert(sizeof(LoadOrderBase_15f7a00) == 0xB0, "LoadOrderBase_15f7a00 size");

class LoadOrder : public LoadOrderBase_15f7a00
{
public:
    // Stub name LoadOrder::ctor conflicts with the destructor behavior in the target.
    ~LoadOrder() override;  // compared: 0x15f7a00

    OrderArray_15f7a00 entriesB0;  // B0
};
static_assert(offsetof(LoadOrder, entriesB0) == 0xB0, "LoadOrder::entriesB0 offset");
