// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x316780 BGSCameraPath::InitItemImpl
// Adapted bodies: none.
#include "BGSCameraPath_316780.h"

// Promote the following entry so the embedded head keeps its address.
static inline void BGSCameraPathPop(BGSCameraPathNode* head)
{
    BGSCameraPathNode* next = head->next;
    if (next) {
        head->next = next->next;
        head->value = next->value;
        next->next = nullptr;
        delete next;
    } else {
        head->value = 0;
    }
}

// Remove the first matching entry, preserving the rest of the list.
static inline void BGSCameraPathRemove(BGSCameraPathNode* head, std::uintptr_t value)
{
    if (!value || (!head->next && !head->value))
        return;
    auto* node = head;
    auto* previous = head;
    for (; node; node = node->next) {
        if (node->value == value) {
            if (node == head) {
                auto* next = head->next;
                if (next) {
                    head->next = next->next;
                    head->value = next->value;
                    next->next = nullptr;
                    delete next;
                } else {
                    head->value = 0;
                }
            } else {
                previous->next = node->next;
                node->next = nullptr;
                delete node;
            }
            return;
        }
        previous = node;
    }
}

// Resolve the path's form IDs and discard entries that fail the type check.
void BGSCameraPath::InitItemImpl()
{
    if (initialized())
        return;
    BGSCameraPathInit(&conditions, this);
    BGSCameraPathNode* node = &entries;
    BGSCameraPathNode* previous = nullptr;
    while (node && (node->next || node->value)) {
        unsigned id = static_cast<unsigned>(node->value);
        BGSCameraPathResolve(id, fileFor(-1));
        auto* entry = BGSCameraPathCast(BGSCameraPathLookup(id), 0, BGSCameraPathFormType,
                                        BGSCameraPathEntryType, 0);
        if (!entry) {
            if (previous) {
                BGSCameraPathRemove(previous, node->value);
                node = previous->next;
            } else {
                BGSCameraPathPop(node);
            }
            if (!BGSCameraPathReporting) {
                BGSCameraPathReporting = true;
                table->report(this);
                BGSCameraPathReporting = false;
            }
        } else {
            node->value = reinterpret_cast<std::uintptr_t>(entry);
            previous = node;
            node = node->next;
        }
    }
    setInitialized(true);
}
