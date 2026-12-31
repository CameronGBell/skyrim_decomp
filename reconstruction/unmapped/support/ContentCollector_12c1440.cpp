// Source exposure: mixed (the pinned image listing; community declarations; the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12c1440 ContentCollector_12c1440::AddEntry
// CI hash: 0x12c1440 ?AddEntry@ContentCollector_12c1440@@QEAAXAEBVBSUserContent@BSPlatform@@@Z
// Adapted bodies: none
// name: GUESS(low)
#include "ContentCollector_12c1440.h"

// Adds a piece of content unless one with its key is held already. The order decides its place: before the first one with a
// greater name, before the first one with an equal or smaller name, or before the first one with a smaller value in one of two
// members. Content that finds no such place goes to the end.
void ContentCollector_12c1440::AddEntry(const BSPlatform::BSUserContent& a_entry)
{
    for (std::uint32_t i = 0; i < contents.QSize(); ++i) {
        if (contents.HasKeyAt(i, a_entry)) {
            return;
        }
    }
    switch (order) {
    case SortOrder::kNameAscending: {
        const char* const name = a_entry.unk08.c_str();
        for (std::uint32_t i = 0; i < contents.QSize(); ++i) {
            if (std::strcmp(contents[i].unk08.c_str(), name) > 0) {
                contents.InsertAt(i, a_entry);
                return;
            }
        }
        break;
    }
    case SortOrder::kNameDescending:
        for (std::uint32_t i = 0; i < contents.QSize(); ++i) {
            if (std::strcmp(contents[i].unk08.c_str(), a_entry.unk08.c_str()) <= 0) {
                contents.InsertAt(i, a_entry);
                return;
            }
        }
        break;
    case SortOrder::kUnk188Descending:
        for (std::uint32_t i = 0; i < contents.QSize(); ++i) {
            if (static_cast<std::int64_t>(contents[i].unk188) < static_cast<std::int64_t>(a_entry.unk188)) {
                contents.InsertAt(i, a_entry);
                return;
            }
        }
        break;
    case SortOrder::kUnk180Descending:
        for (std::uint32_t i = 0; i < contents.QSize(); ++i) {
            if (static_cast<std::int64_t>(contents[i].unk180) < static_cast<std::int64_t>(a_entry.unk180)) {
                contents.InsertAt(i, a_entry);
                return;
            }
        }
        break;
    }
    contents.AddContent(a_entry);
}
