// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the pinned image listing; the sibling and other sources the included headers name).
// Code origin: adapted in the button array, the reference pointer, the strings and the smart pointer through the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x76a7a0 Function76a7a0
// CI hash: 0x76a7a0 ?Function76a7a0@@YA_NAEAV?$BSPointerHandle@VTESObjectREFR@@@@@Z
// Adapted bodies: NiPointer::~NiPointer, BSTArray::DestructItems, BSTSmartPointer's members, BSStringT::Init and BSStringT's copy, through the headers named in the header; BSTArray::operator[] with the form of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT; bscore/BSTArray_ce0a20.h); ButtonTexts76a7a0::AddText and AddCopy follow BSTArray::Add of the same header (fo4-private@1b765c70 src/BSCore/BSTArray.h:332, author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (through that header; the file itself was not opened)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_2_o2.cpp:349 resembles IMessageBoxCallback::operator new (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:447
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
#include "FreeFunction_76a7a0.h"

// Puts the choices that the player's perks offer for activating a reference into a message box. Returns true when the box
// was shown or when a perk asks for that without one.
bool Function76a7a0(ObjectRefHandle& a_handle)
{
    constexpr std::uint32_t kEntryPointActivate = 14;
    constexpr std::uint32_t kMessageType = 0x19;
    constexpr std::uint32_t kMessageDepth = 4;

    bool         result = false;
    ObjectRefPtr ref(a_handle);
    if (ref) {
        float value = 0.0f;
        HandleEntryPoint38cff0(kEntryPointActivate, g_player3230778, ref, &g_activateChoices3244cd8, ref, &value);
        result = value != 0.0f;

        const std::uint32_t count = g_activateChoices3244cd8.QSize();
        if (count != 0) {
            ButtonTexts76a7a0 buttons(count + 1);
            for (std::uint32_t i = 0; i < count; ++i) {
                const BGSEntryPointFunctionDataActivateChoice* const choice = g_activateChoices3244cd8[i];
                if ((choice->flags & kRunImmediately) == 0) {
                    buttons.AddText(choice->label.data());
                }
            }
            if (!result) {
                Text76a7a0 activateText(g_activateText20aed68);
                ref->GetBaseObject()->GetActivateText(ref, activateText, true);
                buttons.AddCopy(activateText);
            }
            if (buttons.QSize() != 0) {
                const Text76a7a0 title(g_choiceTitle20af7e8);
                MessageBoxMenu_Create(title, BSTSmartPointer<IMessageBoxCallback>(new ActivateChoiceMenuCallbackFunctor(a_handle, count)), 0, kMessageType,
                    kMessageDepth, &buttons);
                result = true;
            }
        }
    }
    return result;
}
