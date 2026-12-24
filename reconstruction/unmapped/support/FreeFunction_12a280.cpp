// Source exposure: mixed (declarations from other units; the pinned image listing). The sibling part of the included array header is not used.
// Code origin: original reconstruction from the pinned image listing; the array type comes from the included unit header.
// SPDX-License-Identifier: CC0-1.0
// 0x12a280 Function12a280
// CI hash: 0x12a280 ?Function12a280@@YAXPEBUOwner12a280@@@Z
// Adapted bodies: none of its own; BSTArray::RemoveAt is that of reconstruction/skyrim/controls/MessageHandler_fdca20.h, included unchanged
// lists, i, head, previous, node: GUESS(low)
#include "FreeFunction_12a280.h"

// Unlinks and deletes the first node of a_owner in the chain of its ID. An emptied chain loses its slot.
// Does nothing when no chain has the ID or the chain has no node of a_owner.
void Function12a280(const Owner12a280* a_owner)
{
    for (std::uint32_t i = 0; i < gCallbackLists12a280.iSize; ++i) {
        Node12a280** const lists = static_cast<Node12a280**>(gCallbackLists12a280.pBuffer);
        Node12a280* const head = lists[i];
        if (a_owner->id == head->id) {
            Node12a280* previous = nullptr;
            for (Node12a280* node = head; node != nullptr; node = node->next) {
                if (node->owner == a_owner) {
                    if (previous != nullptr) {
                        previous->next = node->next;
                    } else if (node->next != nullptr) {
                        lists[i] = node->next;
                    } else {
                        gCallbackLists12a280.RemoveAt(i);
                    }
                    node->next = nullptr;
                    delete node;
                    return;
                }
                previous = node;
            }
            return;
        }
    }
}
