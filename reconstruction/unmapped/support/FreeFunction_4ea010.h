// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4ea010, Node_4ea010, Queues_4ea010, unknown, previousLink, next, buckets, first, last, Pop_4ea010: GUESS(low)
#pragma once

struct Node_4ea010
{
    unsigned char unknown[0x50];
    Node_4ea010** previousLink;
    Node_4ea010* next;
};

struct Queues_4ea010
{
    unsigned char unknown[0x78];
    Node_4ea010* buckets[20];
    Node_4ea010* first;
    Node_4ea010* last;
};

inline Node_4ea010* Pop_4ea010(Queues_4ea010* queues)
{
    auto** slot = queues->buckets;
    for (unsigned i = 0; i < 20; ++i, ++slot) {
        auto& head = *slot;
        auto* node = head;
        if (!node)
            continue;

        if (head->next) {
            head->next->previousLink = &head;
            head = head->next;
        } else {
            head = nullptr;
        }
        node->previousLink = nullptr;
        node->next = nullptr;
        return node;
    }
    return nullptr;
}

void Function4ea010(Queues_4ea010* queues);
