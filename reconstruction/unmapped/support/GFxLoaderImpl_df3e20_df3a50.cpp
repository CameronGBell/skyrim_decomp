// Source exposure: mixed (the pinned image listing; community and symbol names through the included headers).
// Code origin: adapted from the merged thirdparty/scaleform/GFxLoaderImpl_df3e20.cpp and its header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xdf3a50 GFxLoaderImpl_df3e20::~GFxLoaderImpl_df3e20
// CI hash: 0xdf3a50 ??1GFxLoaderImpl_df3e20@@UEAA@XZ
// Adapted bodies: the destructor repeats the one in the merged thirdparty/scaleform/GFxLoaderImpl_df3e20.cpp
#include "GFxLoaderImpl_df3e20_df3a50.h"

// Hands every pending entry to the listener state, if there is one, and frees its node.
GFxLoaderImpl_df3e20::~GFxLoaderImpl_df3e20()
{
    RefPtr_df3e20<Listener_df3e20> listener = { static_cast<Listener_df3e20*>(owner28.ptr->GetStateAddRef(kListenerState)) };
    if (listener.ptr) {
        Locker_df3e20 locker(&lock48);
        PendingNode_df3e20* node = pending38.GetFirst();
        while (!pending38.IsNull(node)) {
            node->Unlink();
            listener.ptr->Remove(node->data);
            delete node;
            node = pending38.GetFirst();
        }
    }
}
