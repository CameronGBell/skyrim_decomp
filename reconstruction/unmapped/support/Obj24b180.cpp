// Source exposure: mixed (the pinned image listing, shared project headers and their fo4-pdb symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager::Instance: SYMBOLS(fo4-pdb)
// TESFile, TESFile::ReadData, TESFile::GetCurrentSubRecordType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24b180 Obj24b180::Load
// Adapted bodies: none.
// CI hash: 0x24b180 ?Load@Obj24b180@@QEAA_NAEAVTESFile@@@Z
#include "Obj24b180.h"

// Assumes a well-formed chunk of one to 255 complete entries. Swap coordinates when requested.
bool Obj24b180::Load(TESFile& file)
{
    bool read = false;
    if (file.GetCurrentSubRecordType() == kEntries) {
        const auto bytes = file.GetChunkSize();
        // NOTE: original assumes complete records and a count that fits in one byte.
        // On malformed input the narrowed count can be zero or the read can exceed the allocated array.
        count = static_cast<unsigned char>(bytes / sizeof(Entry24b180));
        if (bytes % count == 0) {
            entries = new Entry24b180[count];
            file.ReadData(entries, bytes);
            if (file.SwapsBytes()) {
                for (unsigned i = 0; i < count; ++i) {
                    auto& entry = entries[i];
                    entry.first.Swap();
                    entry.second.Swap();
                }
            }
            read = true;
        } else {
            count = 0;
        }
    }

    if (file.GetCurrentSubRecordType() == kOffset) {
        file.ReadData(&offset, sizeof(offset));
        if (file.SwapsBytes()) {
            offset.Swap();
        }
        return true;
    }
    return read;
}
