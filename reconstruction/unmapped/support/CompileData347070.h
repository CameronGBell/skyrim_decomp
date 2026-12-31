// Source exposure: mixed (pinned image, community declarations and FNV sibling code through the project script units).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned image with list operations from bsscript/Script_346630.h and ScriptCompileLines_347730.cpp (MIT).
// CompileData347070, Referenced347070, Form347070, Clear347070, Records347070, Pop, Empty, form, index, name, buffer, variables, references, lines, item, next: GUESS(low) STANDIN; from the record sizes and destruction order
// MemoryManager, Deallocate, BSString, ScriptVariable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through MemoryManager.h and Script_346630.h
// CompiledLine: GUESS(low); from ScriptCompileLines_347730.h
// Script::ReleaseVariables: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); Clear347070 adapts its loop through ScriptCompileLines_347730.cpp. Both names are local.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesscript.cpp:390 through ScriptCompileLines_347730.cpp
#pragma once

#include "../../bscore/MemoryManager.h"
#include "../../bsscript/ScriptCompileLines_347730.h"

struct Referenced347070
{
    BSString name;     // 00
    class Form347070* form;  // 10
    unsigned index;    // 18
};

// These lists call their own destructors. The shared BSSimpleList calls DropAll with two callbacks instead.
template <class T>
class Records347070
{
public:
    ~Records347070();
    // noexcept: follows BSSimpleList::HoldsNothing in Script_346630.h. The protected region starts at heap setup.
    bool Empty() const noexcept;
    // Move the next item into the head before disposing of the extra node.
    void Pop()
    {
        if (next) {
            auto second = next;
            next = second->next;
            item = second->item;
            second->next = nullptr;
            delete second;
        } else {
            item = nullptr;
        }
    }

    T* item;
    Records347070* next;
};

// Destroy the records held by a list and leave an empty head.
template <class T>
inline void Clear347070(Records347070<T>* a_list)
{
    while (a_list && !a_list->Empty()) {
        delete a_list->item;
        a_list->Pop();
    }
}

class CompileData347070
{
public:
    ~CompileData347070();
    std::uint8_t unk00[0x10];
    BSString name;                      // 10
    std::uint8_t unk20[0x10];
    char* buffer;                       // 30
    std::uint8_t unk38[0x18];
    Records347070<ScriptVariable> variables;   // 50
    Records347070<Referenced347070> references; // 60
    std::uint64_t unk70;
    Records347070<CompiledLine> lines;           // 78
};
