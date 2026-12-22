// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x92af00 DialogueMenu::ShowDialogueText
#include "DialogueMenu_92af00.h"

void DialogueMenu::ShowDialogueText(const DialogueTextFixedString& a_text)
{
    DialogueTextArgs params;
    {
        const char* text = a_text.data != nullptr ? a_text.data : g_dialogueEmptyString;
        DialogueTextValue textVal(text);
        params.argCount = 2;
        params.args[1] = textVal;
    }
    // NOTE: original dereferences without null check.
    movie->InvokeArgs(g_showDialogueTextMethod, &params);
}
