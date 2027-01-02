// Source exposure: mixed (the pinned image listing and sources identified below).
// Code origin: original reconstruction with an adapted iterator from the shared resource set.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontCache, Clear: CRASHLOGGER_PDB(59818@2026.10.24)
// GLock, Locker, GHashSetBase, GMemory, Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GHashSetBase::iterator, IsEnd, hash, index, GHashSetBase::table, sizeMask, SPInt, UPInt, IsEmpty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from GHashSetBase there
// Pages, Begin, lock, pGlobalHeap, GetEntry: GUESS(low) STANDIN
// Obje6e9e0, Functione6e9e0, ReleaseItems, handler, items: GUESS(low) STANDIN
// links, fonts, pages, records, shapes: GUESS(low) STANDIN
// FontLink, FontSet, Font, Detach, key, font, Node: GUESS(low) STANDIN
// object, ring, following, Reset, guard, page: GUESS(low) STANDIN
// node, next, at, first, T, prev: GUESS(low) STANDIN
// item, unk10, glyphCache: GUESS(low) STANDIN
// CacheHandler1a3fd70, ItemPages, ItemLink, Iteme6d9b0Small, CacheSet, Valuee6d9b0Large: GUESS(low) STANDIN; from GFxFontCache_e6d9b0.h
// last, used, kItemsPerPage, freeHead, nextPage: GUESS(low) STANDIN; from GFxFontCache_e6d9b0.h
// ClearRing: GUESS(low) STANDIN
// Ownere2b2b0, Functione2b2b0: from Ownere2b2b0.h, labelled there.
// ItemOwner_e6ff00, owner, registration, isRegistered: GUESS(low) STANDIN; from CachedItemOwner_e6ff00.h
// CacheHandler1a3fd80, GlyphCachee9e080, PackSettings, CellArraye26fc0, GlyphRasterizer, CacheMatrix, GMemoryHeap: from GFxFontCache_e6d9b0.h, labelled there.
// heap, unk49, unk4A, unk4C, unk50, steps, unkD68, unkD80, unkDA0, unkDA8, unkE18, unkE88, slantAngle, unkE90, unkE94, slantMatrix: GUESS(low); from GFxFontCache_e6d9b0.h
// Adapted bodies: Begin, IsEnd and operator++ follow GFxResourceWeakLib_d074b0.h and CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:398-409,42-69 (MIT).
// Reset follows ItemPages::~ItemPages from GFxFontCache_e6d9b0.h, in turn from GFxFontCacheManager_e6dce0.h in PR #4278 at 99008f48d8 (MIT).
#pragma once

#include "thirdparty/scaleform/GFxFontCache_e6d9b0.h"

#include "thirdparty/scaleform/Ownere2b2b0.h"

class ItemOwner_e6ff00;

// Partial GFxFontCache layout. The shared declaration has opaque entries for
// the font set and the second page pool. Clearing needs their links and payloads.
struct Obje6e9e0
{
    // The operation at 0xe1eb70 removes this handler. Its earlier declaration
    // uses an unrelated forward declaration for the handler type.
    struct Font
    {
        void Detach(CacheHandler1a3fd70* handler);  // 0xe1eb70
    };

    struct FontLink
    {
        void* key;
        Font* font;
    };

    struct FontSet : GHashSetBase<FontLink>
    {
        struct iterator
        {
            FontSet* hash;
            SPInt index;

            // An unallocated set has no current entry.
            bool IsEnd() const
            {
                return !hash || !hash->table || index > static_cast<SPInt>(hash->table->sizeMask);
            }

            // Advance over unused entries within the set's current capacity.
            void operator++()
            {
                if (index <= static_cast<SPInt>(hash->table->sizeMask)) {
                    ++index;
                    while (static_cast<UPInt>(index) <= hash->table->sizeMask && hash->GetEntry(index).IsEmpty()) {
                        ++index;
                    }
                }
            }

            // Return the occupied slot's font.
            Font* operator*() const
            {
                return hash->GetEntry(index).value.font;
            }
        };

        // Locate the first occupied slot.
        iterator Begin()
        {
            if (!table) {
                return { nullptr, 0 };
            }
            UPInt first = 0;
            while (first <= table->sizeMask && GetEntry(first).IsEmpty()) {
                ++first;
            }
            return { this, static_cast<SPInt>(first) };
        }
    };

    struct Node : ItemLink
    {
        unsigned char unk10[0x10];
        Ownere2b2b0* object;
    };

    template<class T>
    struct Pages : ItemPages<T>
    {
        // Release all pages and mark the last page full so insertion starts a new one.
        void Reset()
        {
            auto* page = this->first;
            while (page) {
                auto* following = page->nextPage;
                GMemory::pGlobalHeap->Free(page);
                page = following;
            }
            this->first = nullptr;
            this->last = nullptr;
            this->used = this->kItemsPerPage;
            this->freeHead = nullptr;
        }
    };

    GMemoryHeap* heap;
    ItemOwner_e6ff00* owner;
    CacheHandler1a3fd70 handler;
    CacheHandler1a3fd80 registration;
    bool isRegistered;
    bool unk49;
    bool unk4A;
    std::uint32_t unk4C;
    std::uint32_t unk50;
    Pages<Iteme6d9b0Small> items;
    ItemLink links;
    GlyphCachee9e080 glyphCache;
    std::uint8_t steps[256];
    FontSet fonts;
    Pages<Node> pages;
    ItemLink records;
    CacheSet<Valuee6d9b0Large> shapes;
    PackSettings unkD68;
    CellArraye26fc0 unkD80;
    bool unkDA0;
    GlyphRasterizer unkDA8;
    GlyphRasterizer unkE18;
    std::uint32_t unkE88;
    float slantAngle;
    float unkE90;
    float unkE94;
    CacheMatrix slantMatrix;
    GLock lock;

    // Restore both links to the list's sentinel.
    static inline void ClearRing(ItemLink& links)
    {
        links.prev = &links;
        links.next = &links;
    }

    void ReleaseItems();  // 0xe6ff00
    void Functione6e9e0();
};
static_assert(sizeof(Obje6e9e0::Node) == sizeof(Iteme6d9b0Large), "record size");
static_assert(sizeof(Obje6e9e0::FontLink) == sizeof(Valuee6d9b0Small), "font entry size");
static_assert(offsetof(Obje6e9e0, items) == offsetof(GFxFontCache, unk58), "item pool");
static_assert(offsetof(Obje6e9e0, fonts) == offsetof(GFxFontCache, unkD20), "font set");
static_assert(offsetof(Obje6e9e0, records) == offsetof(GFxFontCache, unkD50), "record ring");
static_assert(offsetof(Obje6e9e0, lock) == 0xEB0, "cache lock");
