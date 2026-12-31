// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling declarations through the included headers).
// Code origin: adapted in part; MessageBoxMenu_QueueMessage is from the pinned image listing, and the lock and the sorted insert it takes in are adapted in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x962a90 MessageBoxMenu_QueueMessage
// Adapted bodies: none in this file; those of the header are named there
#include "FreeFunction_962a90.h"

constexpr char          kCarriageReturn = 13;
constexpr std::uint32_t kMenuMemoryContext = 0x46;  // as in the merged skyrim/controls/ClickHandler_960d30.h
constexpr std::uint32_t kMaxQueued = 20;
constexpr std::uint32_t kTypePastFullQueue = 25;
constexpr std::uint32_t kLastType = 30;
constexpr std::uint32_t kShowMessage = 1;

// Queues a message box by priority unless the game or its type refuses it now. A full queue takes only one type.
bool MessageBoxMenu_QueueMessage(MessageBoxData* a_data)
{
    AutoMemContext context(kMenuMemoryContext);
    bool           result = false;
    if (a_data) {
        const std::uint32_t type = a_data->unk38;
        if (!g_tes32303b8->unk137 && !g_tes32303b8->unk138 && g_messageQueue21a05c0 &&
            (g_messageBoxQueue3258408.QSize() < kMaxQueued || type == kTypePastFullQueue) && type <= kLastType &&
            !g_messageBoxTypeDisabled32583d8[type]) {
            for (std::uint32_t i = 0; i < TextLength(a_data->bodyText); ++i) {
                if (CharacterAt(a_data->bodyText, i) == kCarriageReturn) {
                    SetCharacter(a_data->bodyText, i, ' ');
                }
            }
            {
                BSSpinLockGuard lock(g_messageBoxQueueLock3258420);
                InsertByPriority(g_messageBoxQueue3258408, a_data);
            }
            if (!g_menuManager219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->loadingMenu)) {
                g_messageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->messageBoxMenu, kShowMessage, nullptr);
            }
            result = true;
        }
    }
    return result;
}
