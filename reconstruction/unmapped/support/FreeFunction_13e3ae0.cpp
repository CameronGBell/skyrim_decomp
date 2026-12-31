// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing; shared repository headers).
// Code origin: original reconstruction from the pinned image listing; base hierarchy reused from FreeFunction_1386490.h, endpoint lookup adapted from FreeFunction_13e4820.cpp.
// Adapted bodies: EndpointList_13e3ae0::operator[] after PeerList13e4aa0::operator[] in reconstruction/unmapped/support/PeerHub_13e4aa0.h (CC0-1.0); PeerHub_13e3ae0::FindOrInsert after Function13e4820 in reconstruction/unmapped/support/FreeFunction_13e4820.cpp (CC0-1.0).
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0x13e3ae0 PeerHub_13e3ae0::PeerHub_13e3ae0
#include "FreeFunction_13e3ae0.h"

// Constructs the peer hub, initializes its tracking state, and indexes all 20 endpoint table addresses.
PeerHub_13e3ae0::PeerHub_13e3ae0(const AddressTable_13e3ae0* a_table, std::uint32_t a_arg3, std::uint64_t a_arg4,
                                 bool a_arg5, const std::uint64_t* a_arg6, const std::uint64_t* a_arg7) :
    CountedBase_1386490(),
    LevelD_1386490(),
    Base2_13e3ae0(),
    entries(),
    field8448(a_arg3),
    field844C(),
    field8458(a_arg4),
    field8460(a_arg5),
    field8468(*a_arg6),
    field8470(*a_arg7),
    field8478()
{
    field8480 = 0;
    field8488 = 0;
    field8498 = 0;
    field84A0 = false;
    field8478.Store(false);
    for (std::size_t i = 0; i < 20; ++i) {
        const Address13e4820& addr = ReadAddress_13e3ae0(a_table, static_cast<std::int32_t>(i));
        slotIndices[i] = FindOrInsert(addr);
    }
}
