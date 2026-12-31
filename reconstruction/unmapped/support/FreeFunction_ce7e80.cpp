// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xce7e80 Functionce7e80
// Adapted bodies: none.
#include "FreeFunction_ce7e80.h"

#include <cstdlib>
#include <cstring>
#include <string>

// noinline: own body at 0x114530; called out of line in the loop instead of inlining the fast path
extern template std::string& std::string::append(const char*, std::size_t);

// Parses a delimited "<id><sep><text...>" string into a_record, preserving any later delimiters inside the text.
void Functionce7e80(Record_ce7e80* a_record, const char* a_input)
{
    a_record->id = -1;
    a_record->text.Init(g_default_ce7e80, 0u);

    if (a_input != nullptr && std::strlen(a_input) != 0) {
        TextList1285a60 parts;
        SplitText_a70300(a_input, g_separators_17f5da0, parts, false);

        if (parts.QSize() != 1u) {
            if (parts.QSize() == 2u) {
                a_record->id = std::atoi(parts[0].c_str());
                a_record->text = parts[1];
            } else {
                a_record->id = std::atoi(parts[0].c_str());
                std::string combined(parts[1].c_str());
                for (std::uint32_t i = 2u; i < parts.QSize(); ++i) {
                    combined.append(g_separators_17f5da0, 1u);
                    combined.append(parts[i].c_str());
                }
                a_record->text = combined.c_str();
            }
        }
    }
}
