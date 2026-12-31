// Source exposure: mixed (the pinned image listing; the included bssystem/PooledEntryDBBase_42d600.h and bssystem/EntryDBBase_bc8220.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ModelLoadArgs, unk00, unk08, name, value: GUESS(low) STANDIN; for a model unk00 and the first half of unk08 are the ArgsType of BSModelDB::DBTraits in bsmain/BSModelDB_fc86e0.h
// PooledEntryDBBase, ProcessStatus, argsPool, LoadArgsCount: from bssystem/PooledEntryDBBase_42d600.h, labelled there
// BSFixedString: from bscore/BSFixedString.h, labelled there
// BSResource, LoadArgs: from bssystem/EntryDBBase_20bd20.h, labelled there
// Traits152e60, Traits5471e0: from bssystem/EntryDBBase_20bed0.h and bssystem/EntryDBBase_bc8220.h in that order, labelled there
#pragma once

#include <cstddef>

#include "PooledEntryDBBase_42d600.h"
#include "EntryDBBase_bc8220.h"

namespace BSResource
{
    // guess: a request to load a model or a behaviour file.
    struct ModelLoadArgs
    {
        std::uint64_t unk00;  // 00, with unk08 how it is loaded
        std::uint64_t unk08;  // 08
        BSFixedString name;   // 10
    };
    static_assert(sizeof(ModelLoadArgs) == 0x18, "ModelLoadArgs size");

    // guess: the model database.
    template <>
    struct LoadArgs<Traits152e60> : ModelLoadArgs { };

    template <>
    struct LoadArgsCount<Traits152e60>
    {
        static constexpr std::uint32_t value = 0x400;
    };

    // guess: the database of Havok files.
    template <>
    struct LoadArgs<Traits5471e0> : ModelLoadArgs { };

    template <>
    struct LoadArgsCount<Traits5471e0>
    {
        static constexpr std::uint32_t value = 0x400;
    };
}

static_assert(offsetof(BSResource::PooledEntryDBBase<Traits152e60>, argsPool) == 0x168, "argsPool offset");
