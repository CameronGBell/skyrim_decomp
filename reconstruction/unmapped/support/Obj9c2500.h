// Source exposure: mixed (pinned image, community, symbol map, PDB and sibling names via shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj9c2500, Writer9c2500, Table9c2500: GUESS(low) STANDIN
// Function9c2500, Write, WriteRecord, ok, storage, entries: GUESS(low)
// BSTScatterTable3d2b80, Record9c1ba0, BSStorage and PersistenceVM: labelled in the shared headers.
// BSTSmartPointer, BSStorage, BSStorageDefs, BSStorageDefs::ErrorCode, kNone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include "bscore/BSTScatterTable3d2b80.h"
#include "FreeFunction_9c1ba0.h"

using Table9c2500 = BSTScatterTable3d2b80<std::uint32_t, Record9c1ba0>;
static_assert(sizeof(Table9c2500::Entry) == 0x20, "entry size");

struct Writer9c2500
{
    bool ok;
    BSStorage* storage;

    // Retain the current VM while validating the owner and writing the record.
    static bool WriteRecord(const Record9c1ba0& record, BSStorage& stream)
    {
        BSTSmartPointer<SkyrimScript::PersistenceVM> current;
        current.reset(SkyrimScript::g_skyrimVM->impl);
        return record.vm == current.operator->() && stream.WriteValue(record.value) == BSStorageDefs::ErrorCode::kNone;
    }

    // Stop writing at the first key or record that fails.
    bool Write(const Table9c2500::Entry& entry)
    {
        ok = ok && storage->WriteValue(entry.first) == BSStorageDefs::ErrorCode::kNone;
        ok = ok && WriteRecord(entry.second, *storage);
        return ok;
    }
};

struct Obj9c2500
{
    Table9c2500 entries;
    unsigned Function9c2500(Writer9c2500& writer) const;
};
