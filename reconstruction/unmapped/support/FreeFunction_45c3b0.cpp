// Source exposure: mixed (pinned image listing, community declarations through TESFile.h and the New Vegas sibling reference through ByteOrder.h).
// Code origin: original reconstruction using this project's file and byte-order helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x45c3b0 ReadPackageKinds
// CI hash: 0x45c3b0 ?ReadPackageKinds@@YAXAEAUPackageEntries45c3b0@@AEAVTESFile@@I@Z
// Adapted bodies: none
#include "FreeFunction_45c3b0.h"

// Read either encoding of each kind. An unrelated subrecord belongs to the next reader.
void ReadPackageKinds(PackageEntries45c3b0& a_entries, TESFile& a_file, std::uint32_t a_count)
{
    if (a_entries.size <= a_count) {
        a_entries.Resize(a_count);
    }
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const auto type = a_file.GetCurrentSubRecordType();
        if (type == kTagPKCU) {
            PackageKind wide{};
            TESFileNumbers::ReadNumbers(a_file, wide);
            a_file.SeekNextSubrecord();
            a_entries.entries[i].kind = static_cast<std::uint8_t>(wide.value);
        } else if (type == kTagPKC2) {
            std::uint8_t kind = 0;
            a_file.ReadData(&kind, sizeof(kind));
            a_file.SeekNextSubrecord();
            a_entries.entries[i].kind = kind;
        } else {
            a_entries.entries[i].kind = 0xFF;
        }
    }

    // Skip surplus kinds even when the caller requested no entries.
    auto tag = a_file.GetCurrentSubRecordType();
    while (tag == kTagPKCU || tag == kTagPKC2) {
        a_file.SeekNextSubrecord();
        tag = a_file.GetCurrentSubRecordType();
    }
}
