// Source exposure: binary-analysis (reconstructed from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf9f10 FontHandle_df9f10::~FontHandle_df9f10
// Adapted bodies: none
#include "FreeFunction_df9f10.h"

#include <cstring>

// Unregisters the font handle from its manager hash table and releases owned references.
FontHandle_df9f10::~FontHandle_df9f10()
{
    FontManager_df9f10* mgr = m_fontManager;
    if (mgr && this != mgr->m_emptyFont && mgr->m_table) {
        StringData_df9f10* strData = m_overrideName.GetData();
        const char* name = ((strData->m_size & 0x7FFFFFFFFFFFFFFFULL) == 0)
            ? m_font.m_ptr->m_fontData->GetName()
            : strData->m_data;

        std::size_t dataFlags = m_font.m_ptr->m_fontData->m_flags;
        std::size_t flags = m_overrideFlags;
        std::size_t hash = HashCIS_df9f10(name, std::strlen(name), 0x1505);

        HashTable_df9f10* table = mgr->m_table;
        std::intptr_t index = static_cast<std::intptr_t>((((flags | dataFlags) & 3u) ^ hash) & table->m_sizeMask);
        HashEntry_df9f10* entry = &table->m_entries[index];
        if (entry->m_nextInChain != -2 && entry->m_hash == static_cast<std::size_t>(index)) {
            std::intptr_t prevIndex = -1;
            std::size_t naturalIndex = static_cast<std::size_t>(index);
            for (;;) {
                if (entry->m_hash == naturalIndex) {
                    const FontHandle_df9f10* self = this;
                    if (KeyEquals_df9f10(&entry->m_value, &self)) {
                        break;
                    }
                }
                prevIndex = index;
                index = entry->m_nextInChain;
                if (index == -1) {
                    goto done;
                }
                entry = &mgr->m_table->m_entries[index];
            }

            if (static_cast<std::intptr_t>(naturalIndex) == index) {
                if (entry->m_nextInChain != -1) {
                    HashEntry_df9f10* nextEntry = &mgr->m_table->m_entries[entry->m_nextInChain];
                    entry->Clear();
                    entry->m_nextInChain = nextEntry->m_nextInChain;
                    entry->m_hash = nextEntry->m_hash;
                    entry->m_value = nextEntry->m_value;
                    entry = nextEntry;
                }
            } else {
                mgr->m_table->m_entries[prevIndex].m_nextInChain = entry->m_nextInChain;
            }
            entry->Clear();
            --mgr->m_table->m_entryCount;
        }
    }
done:
    m_font.Clear();
}
