// Source exposure: mixed (the pinned image listing; through the included BSStorage.h, BSScrapArray.h, and FreeFunction_148bd30.h: CommonLibSSE-NG declarations, CrashLogger PDB names, sibling declarations, and merged project types).
// Code origin: original reconstruction from the pinned image listing; storage and scratch array reused from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: BSTArrayBase::size, BSScrapArray::data, and BSScrapArray::operator[] from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h (MIT), and BSScrapArray::clear from bscore/BSTArray_78be20.h (solved at 0x78be20), which this function calls; the bodies stand in bscore/BSScrapArray.h
// 0x148c4b0 Function148c4b0
// CI hash: 0x148c4b0 ?Function148c4b0@@YAIPEBURecord_148c4b0@@PEAUWriter_148c4b0@@@Z
#include "FreeFunction_148c4b0.h"

// Serializes each named value in a_record (name, type, diff type, and scalar or array payload) to a_writer.
std::uint32_t Function148c4b0(const Record_148c4b0* a_record, Writer_148c4b0* a_writer)
{
    const std::uint32_t memberCount = a_record->length;
    for (std::uint32_t i = 0; i < memberCount; ++i) {
        const Member_148c4b0& member = a_record->members[i];
        StorageWriter_148c4b0* const storage = a_writer->storage;
        storage->WriteString(Name148bd30(member.name));

        a_writer->storage->WriteValue(static_cast<std::uint8_t>(member.value.eType));
        a_writer->storage->WriteValue(static_cast<std::uint8_t>(member.value.eDiffType));

        switch (member.value.GetType()) {
        case 11:
        case 12:
        case 13:
        case 14:
        case 15: {
            BSScrapArray<Value_148c4b0> elements;
            member.value.ExtractArray(elements);
            a_writer->storage->WriteValue(elements.size());
            for (std::uint32_t j = 0; j < elements.size(); ++j) {
                WriteValue_148bb00(a_writer, elements[j]);
            }
            break;
        }
        default:
            WriteValue_148bb00(a_writer, member.value);
            break;
        }
    }
    return 1u;
}
