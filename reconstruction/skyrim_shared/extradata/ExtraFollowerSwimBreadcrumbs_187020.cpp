// Source exposure: mixed (community declarations; sibling sources; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x187020 ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs
// Adapted bodies: BSSimpleList::RemoveAll, after the merged bscore/BSSimpleList_18e9d0.h, which has the same steps
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
#include "ExtraFollowerSwimBreadcrumbs_187020.h"

// Deletes the breadcrumbs; the list releases its nodes itself.
ExtraFollowerSwimBreadcrumbs::~ExtraFollowerSwimBreadcrumbs()
{
    for (BSSimpleList<ExtraFollowerSwimBreadcrumb*>* node = &crumbs; node; node = node->m_pkNext) {
        delete node->m_item;
    }
}
