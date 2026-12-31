// Source exposure: mixed (the pinned image listing; run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x66c6a0 NodeSet_66c6a0::ForEach
// Adapted bodies: none
#include "NodeSet_66c6a0.h"

namespace
{
constexpr std::uint8_t kKeepUpdating = 4;

// Queues the update of one object, unless it has faded out completely. The job holds a reference to it.
inline void QueueUpdate(JobList* a_list, NiAVObject* a_object)
{
    if (a_object) {
        BSFadeNode* const fade = a_object->AsFadeNode();
        if (fade && !fade->IgnoresFade() && g_fadeEnabled20d663c && fade->currentFade <= 0.0f && !(fade->fadeFlags & kKeepUpdating)) {
            return;
        }
        a_object->IncRefCount();
        a_list->QueueJob(UpdateCellNode, a_object, nullptr);
    }
}

// Queues a fade node as a whole and any other node child by child.
inline void QueueNode(JobList*& a_list, const NiPointer<NiNode>& a_node)
{
    if (!a_node->AsFadeNode()) {
        for (std::uint32_t i = 0; i < a_node->children.freeIndex; ++i) {
            NiAVObject* const           object = a_node->children.At(i).get();
            const NiPointer<NiAVObject> child(object);
            QueueUpdate(a_list, object);
        }
    } else {
        QueueUpdate66cbc0(a_list, a_node);
    }
}
}

// Queues the updates for one node of the set.
inline void NodeUpdater::operator()(const NiPointer<NiNode>& a_node) const
{
    QueueNode(list, a_node);
}

// Shows every node in the set to a_updater.
std::int32_t NodeSet_66c6a0::ForEach(const NodeUpdater& a_updater) const
{
    for (Iterator current = begin(), stop = end(); current != stop; ++current) {
        a_updater(current.entry->key);
    }
    return 1;
}
