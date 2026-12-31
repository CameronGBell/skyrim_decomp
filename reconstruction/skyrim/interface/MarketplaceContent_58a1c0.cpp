// Source exposure: mixed (the pinned image listing; the image's run-time type information; through the included headers: community headers, sibling game-code names and bodies, 2013 map names and CrashLogger PDB names, labelled there).
// Code origin: adapted in the string bodies; otherwise written from the pinned image listing; the source class, the string, the array and the append come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x58a1c0 MarketplaceContent::Update
// CI hash: 0x58a1c0 ?Update@MarketplaceContent@@QEAAXPEAVBSUserContent@BSPlatform@@@Z
// Adapted bodies: BSString::operator= and BSString::c_str of the included bscore/BSString_10d710.h, treated as adapted, have the form of BSStringT in CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142560000_e_o2.cpp:175 resembles BSString::operator= (as the included bscore/BSString_10d710.h says; not opened; nothing was adapted from it; CC0-1.0)
#include "MarketplaceContent_58a1c0.h"

// Takes the name, the sizes, the flags and the texts of the content, then the two tasks unless they are finished, and the
// pictures when there are none yet.
void MarketplaceContent::Update(BSPlatform::BSUserContent* a_content)
{
    unk50 = a_content->GetUnk98();
    unk70 = a_content->fileSize;
    unk89 = a_content->unk10C;
    unk8F = a_content->unk112;
    unk8B = a_content->unk258.unk40 > 0 ? a_content->unk105 : a_content->unk104;
    unk8A = a_content->unk104;
    unk68 = a_content->unk258.unk38;
    if (BSPlatform::BSBethesdaPlatform::instance->Function1257a00(a_content->unk88.c_str())) {
        unk98.Set(a_content->unk88.c_str());
    }
    if (!unkA8 || !static_cast<const Task_58a580*>(unkA8.get())->IsFinished()) {
        unkA8 = a_content->GetUnk190();
    }
    if (!unkB8 || !static_cast<const Task_58a580*>(unkB8.get())->IsFinished()) {
        unkB8 = a_content->GetUnk1A0();
    }
    if (unkC8.QSize() == 0) {
        const std::uint32_t count = a_content->unk1B0.QSize();
        // The loop reads its condition only after the first picture, so an empty list is left out here.
        if (count != 0) {
            std::uint32_t i = 0;
            do {
                AppendMoved_58a580(unkC8, a_content->Function125dfb0(i));
            } while (++i < count);
        }
    }
    if (unk78._size == 0) {
        const std::shared_ptr<BSPlatform::ContentObject228> note = a_content->Function125e360();
        if (note) {
            unk78.Set(note->unk98.c_str());
        }
    }
    unk8C = true;
    unk8D = a_content->unkF8 != 0;
    Refresh();
}
