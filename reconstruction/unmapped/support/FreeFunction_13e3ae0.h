// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; shared repository headers).
// Code origin: original reconstruction from the pinned image listing; base hierarchy reused from FreeFunction_1386490.h, endpoint layout and lookup from FreeFunction_13e4820.h, fixed-vector union storage after FixedVectorOf_12a1a60.h.
// Base2_13e3ae0, EndpointList_13e3ae0, AtomicFlag_13e3ae0, OptionalU32_13e3ae0, AddressTable_13e3ae0, ReadAddress_13e3ae0, PeerHub_13e3ae0: GUESS(low) STANDIN
// CountedBase_1386490, LevelD_1386490, Address13e4820, Link13e4820, Endpoint13e4820, HeapElements: from the included headers, labelled there
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>

#include "FixedVectorOf_12a1a60.h"
#include "FreeFunction_1386490.h"
#include "FreeFunction_13e4820.h"

class Base2_13e3ae0
{
public:
    virtual ~Base2_13e3ae0();  // external: 0x1346760
};
static_assert(sizeof(Base2_13e3ae0) == 0x08, "Base2_13e3ae0 size");

struct EndpointList_13e3ae0
{
    EndpointList_13e3ae0() :
        heap(),
        count(0)
    {}

    ~EndpointList_13e3ae0();  // external: 0x13e3dd0

    Endpoint13e4820& operator[](std::size_t a_index)
    {
        if (a_index < count) {
            return !heap.empty() ? *(heap.first + a_index) : local[a_index];
        }
        return local[0];
    }

    void PushBack(const Endpoint13e4820& a_value);  // external: 0x13e50f0

    HeapElements<Endpoint13e4820> heap;   // 0000
    std::size_t                   count;  // 0018

    union
    {
        Endpoint13e4820 local[20];  // 0020
    };
};
static_assert(sizeof(EndpointList_13e3ae0) == 0x8220, "EndpointList_13e3ae0 size");

struct AtomicFlag_13e3ae0
{
    void Store(bool a_val) { value.store(a_val); }

    std::atomic<bool> value;  // 00
};

struct OptionalU32_13e3ae0
{
    OptionalU32_13e3ae0() :
        hasValue(false)
    {}

    ~OptionalU32_13e3ae0();  // external: 0x13464b0

    std::uint32_t value;     // 00
    bool          hasValue;  // 04
};
static_assert(offsetof(OptionalU32_13e3ae0, hasValue) == 0x04, "OptionalU32_13e3ae0::hasValue offset");

struct AddressTable_13e3ae0;

const Address13e4820& ReadAddress_13e3ae0(const AddressTable_13e3ae0* a_table, std::int32_t a_index);  // external: 0x1384da0

class PeerHub_13e3ae0 : public CountedBase_1386490, public LevelD_1386490, public Base2_13e3ae0
{
public:
    PeerHub_13e3ae0(const AddressTable_13e3ae0* a_table, std::uint32_t a_arg3, std::uint64_t a_arg4,
                    bool a_arg5, const std::uint64_t* a_arg6, const std::uint64_t* a_arg7);  // compared: 0x13e3ae0

    std::size_t FindOrInsert(const Address13e4820& a_key)
    {
        for (std::size_t index = 0; index < entries.count; ++index) {
            if (entries[index].address == a_key) {
                return index;
            }
        }
        entries.PushBack(Endpoint13e4820(a_key));
        return entries.count - 1;
    }

    EndpointList_13e3ae0 entries;          // 0188
    std::size_t          slotIndices[20];  // 83A8
    std::uint32_t        field8448;        // 8448
    OptionalU32_13e3ae0  field844C;        // 844C
    std::uint64_t        field8458;        // 8458
    bool                 field8460;        // 8460
    std::uint64_t        field8468;        // 8468
    std::uint64_t        field8470;        // 8470
    AtomicFlag_13e3ae0   field8478;        // 8478
    std::uint8_t         unk8479[7];       // 8479
    std::uint32_t        field8480;        // 8480
    std::uint64_t        field8488;        // 8488
    std::uint64_t        unk8490;          // 8490
    std::uint64_t        field8498;        // 8498
    bool                 field84A0;        // 84A0
};
static_assert(offsetof(PeerHub_13e3ae0, entries) == 0x188, "PeerHub_13e3ae0::entries offset");
static_assert(offsetof(PeerHub_13e3ae0, slotIndices) == 0x83A8, "PeerHub_13e3ae0::slotIndices offset");
static_assert(offsetof(PeerHub_13e3ae0, field8448) == 0x8448, "PeerHub_13e3ae0::field8448 offset");
static_assert(offsetof(PeerHub_13e3ae0, field844C) == 0x844C, "PeerHub_13e3ae0::field844C offset");
static_assert(offsetof(PeerHub_13e3ae0, field8478) == 0x8478, "PeerHub_13e3ae0::field8478 offset");
static_assert(offsetof(PeerHub_13e3ae0, field8480) == 0x8480, "PeerHub_13e3ae0::field8480 offset");
static_assert(offsetof(PeerHub_13e3ae0, field8488) == 0x8488, "PeerHub_13e3ae0::field8488 offset");
static_assert(offsetof(PeerHub_13e3ae0, field8498) == 0x8498, "PeerHub_13e3ae0::field8498 offset");
static_assert(offsetof(PeerHub_13e3ae0, field84A0) == 0x84A0, "PeerHub_13e3ae0::field84A0 offset");
