// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xab3b40 HkSingletonInitNode_ab3b40::Populate
// CI hash: 0xab3b40 ?Populate@HkSingletonInitNode_ab3b40@@SAXXZ
#include "HkSingletonInitNode_ab3b40.h"

// Instantiates every registered singleton, retrying deferred dependencies until all succeed.
void HkSingletonInitNode_ab3b40::Populate()
{
    HkSingletonInitNode_ab3b40** prevNext = &g_singletonList_ab3b40;
    HkSingletonInitNode_ab3b40* cur = g_singletonList_ab3b40;
    NodeArray_ab3b40 deferred;

    while (cur != nullptr) {
        if (*cur->value == nullptr && cur->createFunc != nullptr) {
            void* inst = cur->createFunc();
            if (inst != nullptr) {
                *cur->value = inst;
            } else {
                deferred.PushBack(cur);
                HkSingletonInitNode_ab3b40* nextNode = cur->next;
                (*prevNext)->next = nullptr;
                *prevNext = nextNode;
                cur = nextNode;
                continue;
            }
        }
        prevNext = &cur->next;
        cur = cur->next;
    }

    while (deferred.size != 0) {
        for (std::int32_t i = deferred.size - 1; i >= 0; --i) {
            HkSingletonInitNode_ab3b40* node = deferred.data[i];
            void* inst = node->createFunc();
            if (inst != nullptr) {
                *node->value = inst;
                *prevNext = node;
                prevNext = &node->next;
                deferred.RemoveAt(i);
            }
        }
    }
}
