// Source exposure: mixed (the pinned image listing and community declarations and symbol names through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CollectNames_1eda00, Object_1eda00, Node_1eda00, Name_1eda00, Copy_1eda00, Record_1eda00, List_1eda00, AsNode, AsGeometry, Length, names, object, count, children, text, index, first, next: GUESS(low) STANDIN; inferred from the calls and member accesses
#pragma once

#include <cstddef>
#include <cstdint>
#include "bscore/MemoryManager.h"
#include "bscore/MemoryContextScope.h"
#include <cstring>

struct Name_1eda00
{
    const char* text;
};

struct Copy_1eda00 : Name_1eda00
{
    explicit Copy_1eda00(const Name_1eda00& name);  // 0xeb1040
    ~Copy_1eda00();  // 0xeb1100
    unsigned Length() const;  // 0xeb1380
};

struct Node_1eda00;
struct Object_1eda00
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual Node_1eda00* AsNode();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual Object_1eda00* AsGeometry();
    std::uint64_t unk08;
    Name_1eda00 name;
};

struct Node_1eda00 : Object_1eda00
{
    std::uint8_t unk18[0x100];
    Object_1eda00** children;
    unsigned short capacity;
    unsigned short count;
};

struct Record_1eda00
{
    static void* operator new(std::size_t bytes);  // 0x10b9f0
    char text[128];
    unsigned index;
};

struct List_1eda00
{
    explicit List_1eda00(Record_1eda00* value) : first(value), next(nullptr) {}

    Record_1eda00* first;
    List_1eda00* next;

    static void* operator new(std::size_t bytes)
    {
        return MemoryManager::Instance().Allocate(bytes, 0, false);
    }

    void Prepend(Record_1eda00* value)
    {
        if (first) {
            auto* item = new List_1eda00(first);
            item->next = next;
            next = item;
        }
        first = value;
    }
};
void CollectNames_1eda00(Object_1eda00* object, List_1eda00* names, unsigned& count);
