// Source exposure: mixed (pinned image, project types from GFxEditTextCharacter_d89370.h, CommonLibSSE-NG declarations, sibling symbol names and CrashLogger names via its includes).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from GASFnCall_d0c840.h
// TextFormat, ParagraphFormat: CRASHLOGGER_PDB(59818@2026.10.24); types in GFxEditTextCharacter_d89370.h
// StyleMap, StyleMap::Remove, Node, node, found, String, Descriptor, Key, Format, Entry, Table, Data, FindIndex, Find, Erase, Clear, Copy, Hash, table, scratch, kind, text, hash, string, value, index, mask, head, previous, entry, next, count, slots, length, refs, data, bits, kEmpty, kEnd, kTags, kLengthMask, kSeed, Index, Set, type, format, paragraph, seed: STANDIN GUESS(low); stored text hash, tag bits and linked table entries
#pragma once

#include <cstdint>
#include <cstddef>

#include "../../thirdparty/scaleform/GFxEditTextCharacter_d89370.h"
#include <cstring>

class StyleMap
{
public:
    using Index = std::intptr_t;
    static constexpr Index kEmpty = -2;
    static constexpr Index kEnd = -1;
    static constexpr std::uintptr_t kTags = 3;
    static constexpr std::size_t kLengthMask = SIZE_MAX >> 1;
    static constexpr std::size_t kSeed = 5381;

    struct Descriptor
    {
        std::size_t length;
        unsigned refs;
        char data[];  // trailing string storage
    };

    struct String
    {
        std::uintptr_t bits;
        String& operator=(const String& string);  // callee at 0xcfd1f0

        // Remove the allocator tag to access the shared text.
        inline Descriptor* Data() const
        {
            return reinterpret_cast<Descriptor*>(bits & ~kTags);
        }
    };

    struct Key
    {
        int kind;
        String text;
        std::size_t hash;

        // Refresh the selector and cache its hash.
        inline void Set(int type, const String& value)
        {
            kind = type;
            text = value;
            hash = Hash(value.Data()->data, value.Data()->length & kLengthMask, kSeed);
            hash += kind;
        }
    };

    struct Format
    {
        TextFormat text;            // 00
        ParagraphFormat paragraph;  // 48

        // Formats belong to the global heap.
        static inline void operator delete(void* format)
        {
            g_globalHeap3275ae0->Free(format);
        }
    };

    struct Node
    {
        Key key;
        Format* value;
    };

    struct Entry
    {
        Index next;
        Node node;
        void Clear();  // callee at 0xe34a20
        void Copy(const Entry& entry);  // callee at 0xe34650
    };

    struct Table
    {
        std::size_t count;
        std::size_t mask;
        Entry slots[];
    };

    static std::size_t Hash(const char* data, std::size_t length, std::size_t seed);  // callee at 0xcfe210
    Index FindIndex(const Key& key);  // callee at 0xe34580

    // Locate the stored pointer, including a null value.
    inline Format** Find(const Key& key)
    {
        Index index = FindIndex(key);
        Node* found = index >= 0 ? &table->slots[index].node : nullptr;
        return found ? &found->value : nullptr;
    }

    // Remove a chain member, replacing a removed head with its successor.
    inline void Erase(const Key& key)
    {
        Table* data = table;
        if (!data) {
            return;
        }
        std::size_t mask = data->mask;
        Index index = key.hash & mask;
        Entry* entry = &data->slots[index];
        if (entry->next == kEmpty || (entry->node.key.hash & mask) != index) {
            return;
        }
        Index head = index;
        Index previous = kEnd;
        for (;;) {
            if ((entry->node.key.hash & mask) == head && entry->node.key.kind == key.kind &&
                std::strcmp(entry->node.key.text.Data()->data, key.text.Data()->data) == 0) {
                break;
            }
            previous = index;
            index = entry->next;
            if (index == kEnd) {
                return;
            }
            entry = &data->slots[index];
        }
        if (head == index) {
            if (entry->next != kEnd) {
                Entry* next = &data->slots[entry->next];
                entry->Clear();
                entry->Copy(*next);
                entry = next;
            }
        } else {
            data->slots[previous].next = entry->next;
        }
        entry->Clear();
        --table->count;
    }

    void Remove(int kind, const String& text);
    Table* table;  // 00
    Key scratch;   // 08
};
static_assert(offsetof(StyleMap::Format, paragraph) == 0x48, "paragraph format");
static_assert(sizeof(StyleMap::Entry) == 40, "style entry");
