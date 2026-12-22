// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// MenuTopicManager, MenuTopicManager::SelectResponseAt: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x5ee6d0 MenuTopicManager::SelectResponseAt
#include "MenuTopicManager_5ee6d0.h"

// Selects the response node at the requested index and updates the speaker response when applicable.
bool MenuTopicManager::SelectResponseAt(std::int32_t index)
{
    std::int32_t i = 0;
    TopicNode5ee6d0* node = listHead20;
    if (skipFirstB7)
    {
        node = node->next08;
    }

    while (node && i < index)
    {
        node = node->next08;
        ++i;
    }

    if (node)
    {
        selected18 = node;
        {
            TopicRefPtr5ee6d0 speakerRef(speakerHandle68);
            TopicSpeaker5ee6d0* speaker = speakerRef.get();
            if (speaker)
            {
                TopicSpeaker5ee6d0* actor = (speaker->formType1A == 0x3E) ? speaker : nullptr;
                if (!actor && node->data00)
                {
                    speaker->NotifyTopic(node->data00->topicInfo50);
                    TopicInfo5ee6d0* info = node->data00->topicInfo50;
                    void* response = info->BuildResponse(
                        speaker, gTopicPlayer5ee6d0, 0, nullptr, nullptr);
                    speaker->ApplyResponse(response);
                }
            }
        }

        if (selected18->data00)
        {
            return true;
        }
    }

    return false;
}
