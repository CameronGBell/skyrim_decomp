// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function258ac0, Node258ac0, SimpleList258ac0, MoveForward, prevPrev, prev, node, ListOwner258ac0, List258ac0, item, next, unk00, head, unk18, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Node258ac0
{
    void* item;       // 00
    Node258ac0* next; // 08
};
static_assert(sizeof(Node258ac0) == 0x10, "Node258ac0 size");
static_assert(offsetof(Node258ac0, item) == 0x00, "Node258ac0::item");
static_assert(offsetof(Node258ac0, next) == 0x08, "Node258ac0::next");

// A singly linked list whose first node is stored in the list itself.
struct SimpleList258ac0
{
    // Moves node in front of prev. prevPrev is the node before prev, or null when prev is the embedded
    // head; the head cannot be unlinked, so the two items trade places instead.
    static void MoveForward(Node258ac0* prevPrev, Node258ac0* prev, Node258ac0* node)
    {
        if (prevPrev != nullptr) {
            prevPrev->next = node;
            prev->next = node->next;
            node->next = prev;
        } else if (prev != nullptr) {
            void* prevItem = prev->item;
            if (node->item != nullptr) {
                prev->item = node->item;
            }
            if (prevItem != nullptr) {
                node->item = prevItem;
            }
        }
    }

    Node258ac0 head; // 00
};

struct ListOwner258ac0
{
    std::uint64_t unk00; // 00
};

// The list is the second base, so a conversion from a null pointer stays null.
struct List258ac0 : ListOwner258ac0, SimpleList258ac0
{
    std::uint32_t unk18; // 18
    std::uint32_t count; // 1C
};
static_assert(offsetof(List258ac0, count) == 0x1C, "List258ac0::count");

void Function258ac0(List258ac0* a_list, void* a_item);
