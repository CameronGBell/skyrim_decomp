// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x92eb30 GiftMenu::GiftMenu
// Adapted bodies: none
#include "GiftMenu_92eb30.h"

// Initializes the gift menu, loads its Scaleform movie, checks its root state, and increments UI blur.
GiftMenu::GiftMenu()
    : GiftMenuBase()
    , root30()
    , ptr48(nullptr)
    , ptr50(nullptr)
    , array58()
    , ptr70(nullptr)
    , flag78(false)
{
    flags1C = 0xA489u;
    LoadGiftScaleform(g_giftMenuMgr, this, &movie10, g_giftMenuName, 3u, 0.0f);
    depth20 = 3u;

    GiftGfxValue propVal;
    movie10->vtable00->getVar88(movie10, &root30, g_giftMenuRoot);
    if (root30.GetMember(g_giftPropName, &propVal)) {
        flag78 = true;
    }

    InitGiftHook(g_giftInitStr);
    IncrementGiftBlur(g_giftBlurMgr);
}
