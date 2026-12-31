// Source exposure: mixed (sibling sources, for resemblance only; community headers; the pinned image listing; the sources of the included shared headers; type names of the executable through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmallArray: from bscore/BSTSmallArray_7dd8c0.h; IMenu, GFxValue, FxResponseArgsList, FxDelegate: from skyrim/interface/IMenu_945050.h; labelled there
// MagicMenu: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view on the shared menu base, which the merged views of the class do not have
// MagicMenu::RestoreIndices, g_restoreIndicesName1978300, g_savedIndex32580d0, g_savedIndices20bb138: GUESS(low); after the function of the movie that is called
// FxDelegateArgs, FxDelegateArgs::operator[], a_pos, _args: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// MagicMenu::SaveIndices, a_params, unk00: GUESS(low); the image registers the function under the name SaveIndices
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28 resembles FxDelegateArgs::operator[] (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmallArray_7dd8c0.h"
#include "skyrim/interface/IMenu_945050.h"

extern const char g_restoreIndicesName1978300[];  // rva: 0x1978300

// guess: where the lists of the menu stood when it was last closed.
extern std::int32_t                    g_savedIndex32580d0;    // data at 0x32580d0
extern BSTSmallArray<std::int32_t, 10> g_savedIndices20bb138;  // data at 0x20bb138

// The call of a script function by the movie. Partial view: what stands before the arguments is left as bytes.
class FxDelegateArgs
{
public:
    // An argument by its place.
    const GFxValue& operator[](std::uint32_t a_pos) const { return _args[a_pos]; }

    std::uint8_t    unk00[0x28];  // 00
    const GFxValue* _args;        // 28
};
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "FxDelegateArgs::_args offset");

// Partial view: the magic menu.
class MagicMenu : public IMenu
{
public:
    void RestoreIndices();  // compared: 0x9547b0
    static void SaveIndices(const FxDelegateArgs& a_params);  // compared: 0x9534e0
};
