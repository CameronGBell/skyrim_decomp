// Source exposure: mixed (pinned image, community, symbol map, PDB and sibling names via shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj9c94f0, Record9c94f0, Writer9c94f0: GUESS(low) STANDIN
// Function9c94f0, Write, enabled, first, second, vm, storage, ok, records: GUESS(low)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI
// BSTArray::Begin, BSTArray::End: SYMBOLS(tesv-2013-map)
// BSTSmartPointer, BSStorage, BSStorageDefs, BSStorageDefs::ErrorCode, kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSStorage and PersistenceVM: labelled in the shared headers.
#pragma once
#include "bscore/BSStorage.h"
#include "bscore/BSTArray_ce0a20.h"
#include "bsscript/PersistenceVM.h"

struct Record9c94f0
{
    std::uint8_t enabled;
    // The two words are serialized separately. Their signedness is tentative.
    std::uint32_t first;
    std::int32_t second;
    SkyrimScript::PersistenceVM* vm;

    // Keep the active VM alive while checking ownership and saving both fields.
    bool Write(BSStorage& storage) const
    {
        BSTSmartPointer<SkyrimScript::PersistenceVM> current;
        current.reset(SkyrimScript::g_skyrimVM->impl);
        using BSStorageDefs::ErrorCode;
        return current.operator->() == vm &&
               storage.WriteValue(static_cast<std::uint8_t>(enabled != 0)) == ErrorCode::kNone &&
               storage.WriteValue(first) == ErrorCode::kNone &&
               storage.WriteValue(second) == ErrorCode::kNone;
    }
};
static_assert(sizeof(Record9c94f0) == 0x18, "record size");

struct Writer9c94f0
{
    bool ok;
    BSStorage* storage;
};

struct Obj9c94f0
{
    BSTArray<Record9c94f0, BSTArrayHeapAllocator> records;
    unsigned Function9c94f0(Writer9c94f0& writer) const;
};
