// Source exposure: mixed (the pinned image listing; declarations of leaves/StaticZeroTable.h, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x90a680 Function90a680
// Adapted bodies: none
#include "FreeFunction_90a680.h"

// Allocates a UI message data payload via the factory table, populates it with *a_value, and queues it to the UI message queue.
void Function90a680(const std::uint32_t* a_value)
{
    const MemContextScope_90a680   scope(0x46u);
    InterfaceStrings_90a680* const strings = g_interfaceStrings_90a680;
    MsgData_90a680*                data = nullptr;

    static FactoryManager_90a680 s_factory;

    const FactoryManager_90a680::Entry* const entry = s_factory.Find(strings->dataName28);
    if (entry && entry->Value) {
        data = static_cast<Creator_90a680*>(entry->Value)->Create();
    }

    data->flag28 = 1u;
    data->value18 = *a_value;
    g_uiMessageQueue_90a680->AddMessage_1b47f0(&g_interfaceStrings_90a680->menuName90, 0u, data);
}
