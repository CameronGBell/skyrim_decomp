// Source exposure: mixed (community headers and sibling bodies via bscore/BSTArray_ce0a20.h; this project's Queue24dc20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; array template from included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x971a80 Function971a80
// Adapted bodies: none in this file; bscore/BSTArray_ce0a20.h names the sources of its bodies.
#include "FreeFunction_971a80.h"

#include <cstring>

// Requests texture handles for player entries and retains successfully requested handles in the global list.
void Function971a80()
{
    ItemList_971a80* const list = GetEntries_971a80(&g_player_971a80->subB20);
    for (std::uint32_t i = 0; i < list->QSize(); ++i) {
        EntryItem_971a80* const item = (*list)[i];

        char path[260];
        std::memcpy(path, g_prefix_971a80, sizeof(g_prefix_971a80));
        std::memset(path + sizeof(g_prefix_971a80), 0, sizeof(path) - sizeof(g_prefix_971a80));
        strcat_s(path, sizeof(path), item->info00->name08.c_str());

        EntryHandle_971a80 handle;
        const std::uint32_t result = RequestTexture_971a80(item->info00->name08.c_str(), handle, true, 0u, 3u, 0u, false);
        if (result == 0u || result == 6u) {
            g_handles_971a80.AddMove(static_cast<EntryHandle_971a80&&>(handle));
        }
    }
}
