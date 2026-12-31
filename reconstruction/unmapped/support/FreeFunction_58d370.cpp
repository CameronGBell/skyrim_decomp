// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x58d370 Function58d370
// Adapted bodies: none.
#include "FreeFunction_58d370.h"

// Checks whether a_target's bundle items contain an entry matching a_content's identifier.
static inline bool HasBundleItem_58d370(MarketplaceContent* a_target, ContentInfo* a_content)
{
    Key_58d370 key;
    key.ParseCopy(Text_58d370(a_content->unk080));

    for (std::uint32_t j = 0u; j < a_target->items.QSize(); ++j) {
        if (key == a_target->items[j]) {
            return true;
        }
    }
    return false;
}

// Updates registered marketplace entries whose bundle items or primary info match a_content.
void Function58d370(ContentInfo* a_content)
{
    if (a_content == nullptr) {
        return;
    }

    for (std::uint32_t i = 0u; i < g_marketplaceContents_58d370.QSize(); ++i) {
        Key_58d370 key;
        key.ParseCopy(Text_58d370(a_content->unk080));

        if (HasBundleItem_58d370(g_marketplaceContents_58d370[i], a_content)) {
            if (CheckContent_58d370(a_content, &g_marketplaceContents_58d370[i]->info)) {
                NotifyContent_58d370(a_content);
            }
            UpdateContent_58d370(g_marketplaceContents_58d370[i], nullptr);
        } else if (key == g_marketplaceContents_58d370[i]->info) {
            UpdateContent_58d370(g_marketplaceContents_58d370[i], a_content);
        }
    }
}
