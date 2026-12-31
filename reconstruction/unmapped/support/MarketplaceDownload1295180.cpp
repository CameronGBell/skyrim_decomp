// Source exposure: mixed (the pinned image listing and the included project headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x1295180 MarketplaceDownload1295180::Parse
// CI hash: 0x1295180 ?Parse@MarketplaceDownload1295180@@QEAAXPEBD@Z
#include "MarketplaceDownload1295180.h"

// Reads the nine fields after the leading token if the line is complete.
void MarketplaceDownload1295180::Parse(const char* a_text)
{
    TextList1285a60 parts;
    SplitText_a70300(a_text, g_tag_1ad3e34, parts, true);
    if (parts.QSize() > 9) {
        text08.Set(parts[1].c_str(), 0);
        id.Function125ad40(parts[2].c_str());
        name.SetName(parts[3].c_str());
        text58.Set(parts[4].c_str(), 0);
        number = std::strtoul(parts[5].c_str(), nullptr, 10);
        text70.Set(parts[6].c_str(), 0);
        text80.Set(parts[7].c_str(), 0);
        text90.Set(parts[8].c_str(), 0);
        textA0.Set(parts[9].c_str(), 0);
    }
}
