// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x192360 INISettingCollection::RemoveSetting
// Adapted bodies: none
#include "INISettingCollection_192360.h"

// Removes the matching setting node from the intrusive linked list and deletes unlinked heap nodes.
void INISettingCollection::RemoveSetting(void* a_setting)
{
    if (a_setting == nullptr)
    {
        return;
    }

    INISettingNode* const head     = &list118;
    INISettingNode* const headNext = head->next;
    if (headNext == nullptr && head->item == nullptr)
    {
        return;
    }

    INISettingNode* cur  = head;
    INISettingNode* prev = head;
    while (cur != nullptr && cur->item != a_setting)
    {
        prev = cur;
        cur  = cur->next;
    }

    if (cur != nullptr)
    {
        if (cur == head)
        {
            if (headNext != nullptr)
            {
                list118.next   = headNext->next;
                head->item     = headNext->item;
                headNext->next = nullptr;
                delete headNext;
            }
            else
            {
                head->item = nullptr;
            }
        }
        else
        {
            prev->next = cur->next;
            cur->next  = nullptr;
            delete cur;
        }
    }
}
