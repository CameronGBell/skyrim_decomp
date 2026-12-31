// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; an FO4 PDB name and sibling form through the shared context and memory headers).
// Code origin: original reconstruction from the pinned image listing; the cache reset has the form of the merged 0x1571c0 (reconstruction/skyrim_shared/extradata/ExtraDataList_1571c0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x156a90 ExtraDataList_156a90::dtor_impl
// CI hash: 0x156a90 ?dtor_impl@ExtraDataList_156a90@@QEAAX_N@Z
// Adapted bodies: none
#include "ExtraDataList_156a90.h"

#include <cstring>

// Empties the list and frees its presence bits. The records are destroyed only when a_destroy is set.
// Every lookup cache goes stale with it, and this thread's is cleared when it describes this list.
void ExtraDataList_156a90::dtor_impl(bool a_destroy)
{
    AutoMemContext context(0x61);
    ++g_extraCacheGeneration1571c0;
    ++t_cacheGeneration_tls_0x10;
    if (this == t_cacheOwner_tls_0x18) {
        std::memset(t_cacheSlots_tls_0x20, 0, sizeof(t_cacheSlots_tls_0x20));
        t_cacheOwner_tls_0x18 = nullptr;
    }
    if (a_destroy) {
        BSExtraData* next = _extraData.head;
        while (next) {
            BSExtraData* const extra = next;
            next = extra->next;
            _extraData.head = next;
            delete extra;
        }
    } else {
        _extraData.head = nullptr;
    }
    if (_extraData.presence) {
        FreeBlock(_extraData.presence);
        _extraData.presence = nullptr;
    }
}
