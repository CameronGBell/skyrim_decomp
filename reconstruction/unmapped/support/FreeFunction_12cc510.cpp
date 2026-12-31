// Source exposure: mixed (community declarations through MemoryManager.h and BSScrapArray.h; adapted BSString_12cc510::Set in header from bscore/BSStringT_10d710.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; BSString_12cc510::Set in header adapted from bscore/BSStringT_10d710.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12cc510 Function12cc510
// Adapted bodies: BSString_12cc510::Set in FreeFunction_12cc510.h from BSStringT::Set in bscore/BSStringT_10d710.h (matched 0x10d710).
#include "FreeFunction_12cc510.h"

// Finds the named section in the archive and appends its sub-list or item names to a_out.
void Function12cc510(Archive_12cc510* a_archive, const char* a_sectionName, BSTArray<BSString_12cc510>* a_out)
{
    if (a_archive->EnsureLoaded() != 0) {
        return;
    }

    for (Section_12cc510* section = a_archive->firstSection; section != nullptr; section = section->next) {
        int cmp;
        {
            BSString_12cc510 query(a_sectionName);
            cmp = section->name.CompareNoCase(query.c_str());
        }
        if (cmp == 0) {
            if (section->subList) {
                AppendSubList_12ceba0(section->subList, a_out);
            } else {
                for (std::int32_t i = 0; static_cast<std::size_t>(i) < static_cast<std::size_t>(section->itemsEnd - section->itemsBegin); ++i) {
                    a_out->Add(section->itemsBegin[i]->name.c_str());
                }
            }
            return;
        }
    }
}
