// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSDebris: STANDIN GUESS(low)
// DebrisModel, DebrisListNode, item00, next08, models28, unk00, Remove, RemoveAll, Function25fd10, Release, a_callback, a_data, a_flags, a_model: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct DebrisModel {
    void Release(std::uint32_t a_flags);
};

struct DebrisListNode {
    DebrisModel* item00;
    DebrisListNode* next08;

    void RemoveAll(void (*a_callback)(DebrisListNode*, void*), void* a_data);

    ~DebrisListNode() {
        RemoveAll(nullptr, nullptr);
    }

    void Remove(DebrisModel* a_model) {
        if (!a_model) {
            return;
        }
        DebrisListNode* second = next08;
        if (second || item00) {
            DebrisListNode* curr = this;
            DebrisListNode* prev = this;
            while (curr) {
                if (curr->item00 == a_model) {
                    if (curr == this) {
                        if (second) {
                            next08 = second->next08;
                            item00 = second->item00;
                            second->next08 = nullptr;
                            delete second;
                        } else {
                            item00 = nullptr;
                        }
                    } else {
                        prev->next08 = curr->next08;
                        curr->next08 = nullptr;
                        delete curr;
                    }
                    break;
                }
                prev = curr;
                curr = curr->next08;
            }
        }
    }
};
static_assert(sizeof(DebrisListNode) == 0x10, "DebrisListNode size");

class BGSDebris {
public:
    std::uint8_t unk00[0x28];
    DebrisListNode models28;

    void Function25fd10(DebrisModel* a_model);
};
static_assert(offsetof(BGSDebris, models28) == 0x28, "BGSDebris::models28 offset");
