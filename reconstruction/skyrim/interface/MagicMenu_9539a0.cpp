// Source exposure: mixed (the pinned image listing; community declarations (CommonLibSSE-NG); the merged skyrim/interface/IMenu_945050.h, skyrim/interface/InventoryMenu_945050.h, skyrim/interface/FreeFunction_9404e0.h and skyrim_shared/forms/Setting_692eb0.h, labelled there; sibling sources, looked at for similar bodies only, nothing was taken from them).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9539a0 MagicMenu::Function9539a0
// CI hash: 0x9539a0 ?Function9539a0@MagicMenu@@QEAAXXZ
// Adapted bodies: none in this file; skyrim/interface/IMenu_945050.h names those of its script value and argument helpers
#include "MagicMenu_9539a0.h"

// Hands the magic categories to the menu's movie: for each its text, its filter bit and a flag that only the category of
// all entries has set (guess: the list starts on it). The favorites stand first.
// guess: then tells the movie at which category the buttons are hidden.
void MagicMenu::Function9539a0()
{
    FxResponseArgsList args;

    args.Add(g_textSetting20ad758.data.s);
    args.Add(static_cast<double>(kFavorites));
    args.Add(false);

    args.Add(g_sAllItems.data.s);
    args.Add(static_cast<double>(kAllMagic));
    args.Add(true);

    args.Add(g_sAlteration.data.s);
    args.Add(static_cast<double>(kAlteration));
    args.Add(false);

    args.Add(g_sIllusion.data.s);
    args.Add(static_cast<double>(kIllusion));
    args.Add(false);

    args.Add(g_sDestruction.data.s);
    args.Add(static_cast<double>(kDestruction));
    args.Add(false);

    args.Add(g_sConjuration.data.s);
    args.Add(static_cast<double>(kConjuration));
    args.Add(false);

    args.Add(g_sRestoration.data.s);
    args.Add(static_cast<double>(kRestoration));
    args.Add(false);

    args.Add(g_sShouts.data.s);
    args.Add(static_cast<double>(kShouts));
    args.Add(false);

    args.Add(g_sPowers.data.s);
    args.Add(static_cast<double>(kPowers));
    args.Add(false);

    args.Add(g_sActiveEffects.data.s);
    args.Add(static_cast<double>(kActiveEffects));
    args.Add(false);

    FxDelegate::Invoke(uiMovie.get(), g_methodName196f5b8, args);
    GFxValue hideButtonFlag(static_cast<double>(kActiveEffects));
    root.SetMember(g_memberName197a8b0, hideButtonFlag);
}
