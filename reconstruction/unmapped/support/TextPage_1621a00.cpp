// Source exposure: mixed (the pinned image listing; sibling decompilation code and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1621a00 TextPage_1621a00::SetLines
// CI hash: 0x1621a00 ?SetLines@TextPage_1621a00@@QEAAXPEAXAEBURequest_1621a00@@I@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
#include "TextPage_1621a00.h"

// The page keeps a copy of every line and one text of them all.
void TextPage_1621a00::SetLines(void*, const Request_1621a00& a_request, std::uint32_t a_skip)
{
    if (a_skip) {
        return;
    }
    ClearLines1446c0(&lines);
    joined.clear();
    std::vector<std::string>* const source = a_request.response->lines;
    if (source) {
        for (std::size_t i = 0; i < source->size(); ++i) {
            if ((*source)[i].size() > limit) {
                // A long line loses its last letters to a short mark.
                (*source)[i].erase((*source)[i].size() - kMarkLength);
                (*source)[i].append(g_text1b5ba40, kMarkLength);
            }
            const char* const shown = (*source)[i].c_str();
            lines.Add(shown);
            joined.append(shown);
            joined.append(g_text1b580c4, 1);
        }
    }
    text->SetText(joined);
    line = 0;
}
