// Source exposure: mixed (the pinned image listing, its run-time type information and one translation key; community declarations, CrashLogger PDB names, sibling-build names, the public Fallout 4 sibling momusdigital/f4_decomp@ac7151ed and the private sibling fo4-private@1b765c70, through the included headers and merged units).
// Code origin: original reconstruction from the pinned image listing; the bodies taken from merged headers are listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x607700 Function607700
// CI hash: 0x607700 ?Function607700@@YAX_N0@Z
// Adapted bodies: BSTArray::Clear, BSTArray::DestructItems (momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136, CC0-1.0), BSTArray::QBuffer, BSTArray::QAllocSize (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission), as in BSTArray_3c39c0.h; AddText, AddName after ButtonTexts94b0d0::AddText of skyrim/interface/LevelUpMenu_94b0d0.h (that fo4-private BSTArray::Add form)
// Adapted bodies: BSTSmartPointer's and BSTSmartPointerIntrusiveRefCount's members (BSTSmartPointer_73cb60.h) from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h and include/RE/B/BSIntrusiveRefCounted.h (MIT); BSString::c_str (BSString_10d710.h) in the form of BSStringT of that repository, include/RE/B/BSString.h:102 (MIT)
// Adapted bodies: String_5b5470::Set (FreeFunction_95da80.h) from String_610d20::Set of unmapped/support/FreeFunction_610d20.h (CC0-1.0); MessageBoxData::operator new and IMessageBoxCallback::operator new from skyrim/interface/ConstructibleObjectMenu_920e30.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:136
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1412a0000_d_f4_mbsintrusiverefcounted-bstarrayheap.cpp:154 resembles MessageBoxData::operator new (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#include "FreeFunction_607700.h"

// Appends a copy of a text to a list of button texts.
static inline void AddText(BSTArray<BSString>& a_texts, const char* a_text)
{
    const std::uint32_t index = a_texts.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_texts), a_texts.QAllocSize(), sizeof(BSString));
    if (index != BSTArrayBase::kNotFound) {
        BSString* const text = new (a_texts.QBuffer() + index) BSString();
        text->Set(a_text);
    }
}

// Appends the pooled form of a name.
static inline void AddName(BSTArray<BSFixedString>& a_names, const char* a_name)
{
    const std::uint32_t index = a_names.AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(&a_names), a_names.QAllocSize(), sizeof(BSFixedString));
    if (index != BSTArrayBase::kNotFound) {
        new (a_names.QBuffer() + index) BSFixedString(a_name);
    }
}

// Tells the player what became of the downloads, then forgets the list of content and shows the main menu.
void Function607700(bool a_show, bool a_listMissing)
{
    if (a_show) {
        if (!a_listMissing) {
            MessageBoxData* const data = new MessageBoxData();
            // literal: OBSERVED; length folded
            data->bodyText = "$CreationsAllDownloaded";
            data->type = kMessageBoxType;
            data->buttons.Add(g_button18eee18);
            data->callback = new allCreationsDownloadedCallback;
            data->unk48 = kMessageBoxUnk48;
            MessageBoxMenu_QueueMessage(data);
        } else {
            BSTArray<BSString> buttons;
            AddText(buttons, g_buttonText20abc90);
            AddText(buttons, g_buttonText20abca8);
            Message607700 text;
            text += g_messageMissingUnownedContent.c_str();
            text += g_newline_1b580c4;
            for (std::uint32_t i = 0; i < g_array_32207e8.QSize(); ++i) {
                const char* const name = g_object21a36f8->Functiona68c80(g_array_32207e8[i]);
                if (name) {
                    text += g_newline_1b580c4;
                    text += name;
                    AddName(g_array3220800, name);
                }
            }
            text += g_text1b58564;
            text += g_messageUnownedContinue.c_str();
            // The counted pointer to the derived class gives its object to the one to the base class.
            const BSTSmartPointer<IMessageBoxCallback> callback(BSTSmartPointer<noCreationsDownloadedCallback>(new noCreationsDownloadedCallback).get());
            MessageBoxMenu_Create(text, callback, true, kMessageBoxType, kMessageBoxUnk48, &buttons);
        }
    }
    g_array_32207e8.Clear(true);
    SendMenuMessage(InterfaceStrings::liveInstance->mainMenu, kShow, false);
}
