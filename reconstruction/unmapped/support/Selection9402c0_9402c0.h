// Source exposure: mixed (the pinned image listing and community declarations and functions via bsscaleform/GFxValue.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Selection9402c0, Restore, Movie9402c0, List9402c0, Invoke, g_target9402c0, g_member9402c0: GUESS(low) STANDIN; the key comes from Function940270
// Find, Visit, itemKey, primary, secondary, id, index, found, entries, size, pending, a_movie, a_list, target, position, entry, item: GUESS(low)
#pragma once

#include "FreeFunction_940270.h"
#include "../../bsscaleform/GFxValue.h"

struct Movie9402c0
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual bool Invoke(const char*, GFxValue*, const GFxValue*, std::uint32_t);
};

struct List9402c0
{
    std::uint8_t unk00[0x38];
    Src940270** entries;
    std::uint32_t capacity;
    std::uint32_t unk44;
    std::uint32_t size;
    std::uint32_t unk4C;
    bool pending;
};

extern const char g_target9402c0[];  // 0x196f570
extern const char g_member9402c0[];  // 0x196f650

class Selection9402c0
{
public:
    void Restore(Movie9402c0* const& a_movie, List9402c0* a_list);

    // Stop at the first matching entry.
    bool Visit(Src940270* entry)
    {
        auto* item = entry->ptr08;
        const auto itemKey = item->val00;
        if (itemKey == primary && (item->next08 ? item->next08->val00 : 0) == secondary &&
            entry->Call915090() == id) {
            found = true;
            return false;
        }
        ++index;
        return true;
    }

    // Locate the saved key, counting only entries preceding it.
    void Find(List9402c0* a_list)
    {
        index = 0;
        found = false;
        if (!a_list->pending && a_list->size) {
            auto* end = a_list->entries + a_list->size;
            for (auto* it = a_list->entries; it != end; ++it) {
                if (!Visit(*it)) {
                    return;
                }
            }
        }
    }

    std::uint64_t primary;
    std::uint64_t secondary;
    std::uint32_t id;
    std::uint32_t index;
    bool found;
};
