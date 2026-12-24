// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original clean-room reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5ef1d0 MenuTopicManager::PopDialogueList
// Adapted bodies: none
#include "MenuTopicManager_5ef1d0.h"

// Pop and destroy the top dialogue list from the topic stack and return the new top list.
DialogueList* MenuTopicManager::PopDialogueList()
{
    if (dialogueListStack.next != nullptr) {
        DialogueList* top = dialogueListStack.item;
        if (top != nullptr) {
            dialogueListStack.PopFront();
            OnListPopped(top, false);
            top->ClearEntries();
            DestroyDialogueList(top, 1U);
        }
    }
    return dialogueListStack.item;
}
