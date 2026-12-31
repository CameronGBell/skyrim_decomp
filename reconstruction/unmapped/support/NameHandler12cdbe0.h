// Source exposure: mixed (pinned image listing and CommonLibSSE-NG declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NameHandler12cdbe0, NameEntry12cdbe0, NamedRecord12cdbe0, Owner12cdbe0, Reply12cdbe0, g_names12cdbe0: GUESS(low) STANDIN
// Complete, Add, Link, Load, Finish, name, description, next, items, index, head, owner, previous, current, record, entry, a_name, a_description, a_size, a_status, a_reply, unk00, i, success, kNameCount: GUESS(low)
// BSString, MemoryManager: from the included headers, labelled there.
#pragma once

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/MemoryManager.h"
#include <memory>
#include <vector>
#include <cstring>

struct NameEntry12cdbe0
{
    BSString name;
    BSString description;
};
constexpr std::intptr_t kNameCount = 15;
extern const NameEntry12cdbe0 g_names12cdbe0[kNameCount];
struct Reply12cdbe0;
struct NamedRecord12cdbe0
{
    // Use the engine heap for the list node.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    static void operator delete(void*, std::size_t);

    // Copy both strings into an initially unlinked node.
    NamedRecord12cdbe0(const char* a_name, const char* a_description)
    {
        name.Set(a_name);
        description.Set(a_description);
        index = 0;
        next = nullptr;
    }

    BSString name;                          // 00
    BSString description;                   // 10
    NamedRecord12cdbe0* next;               // 20
    std::vector<NamedRecord12cdbe0*> items;  // 28
    std::uint64_t index;                    // 40
};

struct Owner12cdbe0
{
    bool Load(Reply12cdbe0*);  // callee at 0x12ccd50
    void Finish();  // callee at 0x12ccb50

    // Attach a node after its predecessor, or at the front.
    void Link(NamedRecord12cdbe0* previous, NamedRecord12cdbe0* record)
    {
        if (!previous) {
            head = record;
        } else {
            previous->next = record;
        }
    }

    // Insert in name order, following any entries with the same name.
    void Add(const char* a_name, const char* a_description)
    {
        auto* record = new NamedRecord12cdbe0(a_name, a_description);
        auto* current = head;
        if (!current) {
            head = record;
            return;
        }
        NamedRecord12cdbe0* previous = nullptr;
        while (current) {
            if (std::strcmp(a_name, current->name.c_str()) < 0) {
                Link(previous, record);
                record->next = current;
                return;
            }
            previous = current;
            current = current->next;
        }
        Link(previous, record);
    }

    unsigned char unk00[0x30];
    NamedRecord12cdbe0* head;
};

struct NameHandler12cdbe0
{
    void Complete(unsigned a_status, std::shared_ptr<Reply12cdbe0> a_reply);
    Owner12cdbe0* owner;
};
