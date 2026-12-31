// Source exposure: mixed (community declarations; CrashLogger PDB names; run-time type information; the pinned image listing; the sibling and other sources the included headers name).
// Code origin: adapted in the smart pointer and the string from the included headers; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x96a420 Function96a420
// CI hash: 0x96a420 ?Function96a420@@YAXAEBVFxDelegateArgs@@@Z
// Adapted bodies: BSTSmartPointerIntrusiveRefCount::Release (through bscore/BSTSmartPointer_8f9eb0.h) and BSStringT::Init (through bscore/BSStringT_10d660.h); FxDelegateArgs::GetHandler (CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp, MIT; through skyrim/interface/FxDelegateArgs_94bb30.h); BSTArrayAllocatorFunctor from the merged bsshader/BSImagespaceShader_14f43e0.h (through bscore/BSTArray_ce0980.h)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:115
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
#include "FreeFunction_96a420.h"

// Asks the player to confirm the race menu: the limited menu asks before it closes, the full one before the name is chosen.
void Function96a420(const FxDelegateArgs& a_params)
{
    constexpr std::uint32_t kNumButtons = 2;
    constexpr std::uint32_t kMessageType = 0x19;
    constexpr std::uint32_t kMessageDepth = 10;

    RaceSexMenu* const menu = static_cast<RaceSexMenu*>(a_params.GetHandler());
    if (menu && g_controlMap31a5690->textEntryCount <= 0) {
        if (g_limitedRaceMenuFlag) {
            const Text96a420 question(g_closeQuestion20af140);
            MessageButtons_969ea0    buttons(kNumButtons);
            buttons.AddText(g_confirmButton20abc78);
            buttons.AddText(g_confirmButton20abcc0);
            ConfirmCloseRaceSexMenuCallback* const callback = new ConfirmCloseRaceSexMenuCallback(menu);
            MessageBoxMenu_Create(question, BSTSmartPointer<IMessageBoxCallback>(callback), false, kMessageType, kMessageDepth, &buttons);
        } else {
            const Text96a420 question(g_nameQuestion20af0f8);
            MessageButtons_969ea0    buttons(kNumButtons);
            buttons.AddText(g_confirmButton20abc78);
            buttons.AddText(g_confirmButton20abcc0);
            ConfirmAndNameCallback* const callback = new ConfirmAndNameCallback(menu);
            MessageBoxMenu_Create(question, BSTSmartPointer<IMessageBoxCallback>(callback), false, kMessageType, kMessageDepth, &buttons);
        }
    }
}
