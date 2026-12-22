// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// UIMessageQueue, UIMessageQueue::CreateUIMessageData: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x116e1b0 UIMessageQueue::CreateUIMessageData
#include "UIMessageQueue_116e1b0.h"

// Looks up a named message pool and claims the first unused UI message data instance from it.
UIMessageDataItem* UIMessageQueue::CreateUIMessageData(const BSFixedString& name)
{
    UIMessageDataPool* pool = nullptr;
    UIMessageDataItem* result = nullptr;
    if (dataPools.GetAt(name, pool) && pool)
    {
        for (UIMessagePoolIter it = pool->Begin(); !result && it != pool->End(); ++it)
        {
            if (!(*it)->inUse)
            {
                result = *it;
                result->inUse = true;
            }
        }
    }
    return result;
}
