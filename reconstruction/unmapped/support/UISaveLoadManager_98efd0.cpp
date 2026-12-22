// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x98efd0 UISaveLoadManager::Handle
// Adapted bodies: none.
#include "UISaveLoadManager_98efd0.h"

// Handle a save/load event by queueing a UI message with the matching action code and label string.
std::uint32_t UISaveLoadManager::Handle(const SaveLoadEvent* a_event)
{
    SaveLoadEventData eventData = *a_event->GetData();
    if (eventData.GetStatus() == 0u) {
        SaveLoadMsgData* const msg = g_saveLoadMsgFactory.CreateMessage();
        // NOTE: original dereferences without null check.
        switch (a_event->GetKind()) {
        case 0u:
            if (eventData.GetSubKind() == 1u) {
                msg->type20 = 7u;
                msg->name18.CopyFrom(&g_saveLoadStrB40);
            } else {
                msg->type20 = 10u;
                msg->name18.CopyFrom(&g_saveLoadStrB58);
            }
            break;
        case 1u:
            if (eventData.GetSubKind() == 1u) {
                msg->type20 = 9u;
                msg->name18.CopyFrom(&g_saveLoadStrB50);
            } else {
                msg->type20 = 12u;
                msg->name18.CopyFrom(&g_saveLoadStrB68);
            }
            break;
        case 2u:
            if (eventData.GetSubKind() == 1u) {
                msg->type20 = 8u;
                msg->name18.CopyFrom(&g_saveLoadStrB50);
            } else {
                msg->type20 = 11u;
                msg->name18.CopyFrom(&g_saveLoadStrB60);
            }
            break;
        default:
            break;
        }
        g_saveLoadMsgQueue->AddMessage(&g_saveLoadMenuStrings->menuName48, 0u, msg);
    }

    return 0u;
}
