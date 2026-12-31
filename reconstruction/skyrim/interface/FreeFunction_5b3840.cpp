// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; merged headers, some of which name sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5b3840 Function5b3840
// CI hash: 0x5b3840 ?Function5b3840@@YA_NPEBD@Z
// Adapted bodies: AddText, from the merged unit unmapped/support/BSStringArray_1447d0.cpp; BSTArrayIterator, QBegin and QEnd, from the merged bscore/BSTArray_ce0980.h; the BSScrapArray constructor, destructor and clear (after BSTArray::clear in bscore/BSTArray_78be20.h) and BSTArrayBase::size and empty, BSTArray::capacity and data (after CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h, MIT), through bscore/BSScrapArray.h; the FixedString260 constructor, destructor and c_str (after bshavok/bhkRigidBody_10572a0.h, MIT), through skyrim_shared/saveload/BGSSaveLoadManager.h; TESFile::operator new (the body of DualCastForm::operator new, CC0-1.0), through skyrim_shared/saveload/BGSSaveLoadManager_6273f0.h; MessageBoxData::operator new, as in skyrim/interface/EnchantConstructMenu_921de0.h
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:30144 resembles BSString::BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c30000_5_f4.cpp:253 resembles BSString::BSString (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_d_f4_mbsintrusiverefcounted-bstarrayheap.cpp:154 resembles MessageBoxData::operator new (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141410000_e_f4_mbstarray.cpp:277 (the copy constructor and destructor of BSTArrayIterator, through bscore/BSTArray_ce0980.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:681 (BSTArrayIterator::operator*, through bscore/BSTArray_ce0980.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:683 (BSTArrayIterator::operator++, through bscore/BSTArray_ce0980.h)
#include "FreeFunction_5b3840.h"

namespace
{
    constexpr std::uint32_t kDefaultCacheSize = 0x4000;
}

// Opens every listed plugin that is not loaded yet. When none of them lacks a master, all are marked as checked;
// otherwise a message box is queued. Returns whether the list could be read and no master was missing.
bool Function5b3840(const char* a_path)
{
    BSSystemFileStorage storage(a_path, 0, false);
    bool                result = false;
    if (storage.IsGood()) {
        result = true;
        BSScrapArray<BSFixedString> names;
        storage.ReadLines(names);
        for (BSTArrayIterator<BSFixedString> it = QBegin(names); result && it != QEnd(names); ++it) {
            TESFile* file = g_dataHandler219ded8->FindModByFileName_14016D1B0((*it).value);
            if (!file) {
                FixedString260 directory;
                directory.Format(g_pathFormat17f6430, StaticSingleton::Op15999d0()->modFolder);
                file = new TESFile(directory.c_str(), (*it).value, kDefaultCacheSize, 0, nullptr);
                if (file->file) {
                    file->Function1cc730();
                }
            }
            if (!file->CheckMastersPresent()) {
                result = false;
                MessageBoxData* const message = new MessageBoxData();
                message->bodyText.Set(g_missingMastersText20ae900);
                AddText(message->buttonText, g_okText20abc78);
                message->unk38 = 0x19;
                message->unk48 = 10;
                MessageBoxMenu_QueueMessage(message);
            }
        }
        for (BSTArrayIterator<BSFixedString> it = QBegin(names); result && it != QEnd(names); ++it) {
            TESFile* const file = g_dataHandler219ded8->FindModByFileName_14016D1B0((*it).value);
            if (file) {
                file->SetChecked(true);
            }
        }
    }
    if (result) {
        Function5b4af0(true);
    }
    return result;
}
