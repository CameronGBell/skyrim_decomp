// Source exposure: mixed (the pinned image listing; the included bssystem/PooledEntryDBBase_42d600.h, bssystem/EntryDBBase_20bed0.h and bssystem/EntryDBBase_fd4ce0.h, labelled there).
// Code origin: the bodies named under Adapted bodies are adapted from this project's units; the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x42d600 BSResource::PooledEntryDBBase<Traits42ded0>::ProcessStatus
// CI hash: 0x42d600 ?ProcessStatus@?$PooledEntryDBBase@UTraits42ded0@@@BSResource@@QEAAXPEAV?$Entry@UTraits42ded0@@@2@@Z
// 0x42d8f0 BSResource::PooledEntryDBBase<Traits42e280>::ProcessStatus
// CI hash: 0x42d8f0 ?ProcessStatus@?$PooledEntryDBBase@UTraits42e280@@@BSResource@@QEAAXPEAV?$Entry@UTraits42e280@@@2@@Z
// 0x508550 BSResource::PooledEntryDBBase<Traits508cc0>::ProcessStatus
// CI hash: 0x508550 ?ProcessStatus@?$PooledEntryDBBase@UTraits508cc0@@@BSResource@@QEAAXPEAV?$Entry@UTraits508cc0@@@2@@Z
// 0x508860 BSResource::PooledEntryDBBase<Traits509070>::ProcessStatus
// CI hash: 0x508860 ?ProcessStatus@?$PooledEntryDBBase@UTraits509070@@@BSResource@@QEAAXPEAV?$Entry@UTraits509070@@@2@@Z
// 0x514060 BSResource::PooledEntryDBBase<Traits5144f0>::ProcessStatus
// CI hash: 0x514060 ?ProcessStatus@?$PooledEntryDBBase@UTraits5144f0@@@BSResource@@QEAAXPEAV?$Entry@UTraits5144f0@@@2@@Z
// Traits42ded0, Traits508cc0, Traits5144f0: from bssystem/EntryDBBase_152e60.h, labelled there
// Traits509070: from bssystem/EntryDBBase_fd4ce0.h, labelled there
// Adapted bodies: LoadArgsPool::Free from this project's unmapped/support/FreeFunction_245d60.cpp (CC0-1.0); TryExchange follows BSResource::TryExchange of bssystem/EntryDBBase_20bd20.h, with a plain pointer for the new object; LoadEntry follows EntryDBBase::LoadEntry of bssystem/EntryDBBase_20bed0.h, with the request by pointer, the share of the stream counted by hand and a second kind of loading.
#include "PooledEntryDBBase_42d600.h"
#include "EntryDBBase_20bed0.h"
#include "EntryDBBase_fd4ce0.h"

#include <cstddef>

namespace BSResource
{
    // guess: the database of the head parts
    template <>
    struct LoadArgs<Traits42ded0> : NamedLoadArgs { };

    template <>
    struct LoadKind<Traits42ded0>
    {
        using type = LoadsApart;
    };

    // guess: the database of the morphs of the head parts
    template <>
    struct LoadArgs<Traits42e280> : NamedLoadArgs { };

    // guess: the database of the distant object blocks
    template <>
    struct LoadArgs<Traits508cc0> : BlockLoadArgs { };

    template <>
    struct LoadKind<Traits508cc0>
    {
        using type = LoadsApart;
    };

    // guess: the texture database
    template <>
    struct LoadArgs<Traits509070> : NamedLoadArgs { };

    template <>
    struct LoadArgsCount<Traits509070>
    {
        static constexpr std::uint32_t value = 0x400;
    };

    // guess: the database of the terrain chunks
    template <>
    struct LoadArgs<Traits5144f0> : BlockLoadArgs { };

    template <>
    struct LoadKind<Traits5144f0>
    {
        using type = LoadsApart;
    };
}

static_assert(offsetof(BSResource::PooledEntryDBBase<Traits42ded0>, argsPool) == 0x168, "argsPool offset");
static_assert(offsetof(BSResource::PooledEntryDBBase<Traits509070>, argsPool) == 0x438, "argsPool offset of the texture database");

template void BSResource::PooledEntryDBBase<Traits42ded0>::ProcessStatus(BSResource::Entry<Traits42ded0>*);
template void BSResource::PooledEntryDBBase<Traits42e280>::ProcessStatus(BSResource::Entry<Traits42e280>*);
template void BSResource::PooledEntryDBBase<Traits508cc0>::ProcessStatus(BSResource::Entry<Traits508cc0>*);
template void BSResource::PooledEntryDBBase<Traits509070>::ProcessStatus(BSResource::Entry<Traits509070>*);
template void BSResource::PooledEntryDBBase<Traits5144f0>::ProcessStatus(BSResource::Entry<Traits5144f0>*);
