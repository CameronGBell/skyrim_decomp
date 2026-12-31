// Source exposure: mixed (names, declarations and layouts from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Scaleform, Render, GlyphQueue, GlyphSlot, GlyphSlot_Band, GlyphSlot_Active, GlyphBand, GlyphNode, initNewSlot, packGlyph, allocateNewSlot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ListNode, pPrev, pNext, AllocatorLH_POD, ListAllocBase, FirstPage, LastPage, NumElementsInPage, FirstEmptySlot, pHeapOrPtr, ListAllocLH_POD, PageType, NodeType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// List, List2, Root, PushBack, PushFront, Clear, GetPrev, GetNext, SetPrev, SetNext, ArrayUnsafeLH_POD, Data, Size, GetSize, operator[]: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// pRoot, pPrevInBand, pNextInBand, pPrevActive, pNextActive, pBand, TextureId, x, y, w, h, Failures, RightSpace, Slots: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MinSlotSpace, FirstTexture, NumTextures, TextureWidth, TextureHeight, MaxSlotHeight, NumBandsInTexture, FenceWaitOnFullCache, SlotQueue, SlotQueueSize, ActiveSlots, Glyphs, Bands, NumUsedBands: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the two unk members are unnamed there too
// Item, Link, Links, Heap, PerPage, Id, element, slot, other, index: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14230ae10.cpp:54 holds the same helper as ArrayUnsafeLH_POD::operator[] (found by the origin check; CC0-1.0)
// unk<offset>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

namespace Scaleform
{
    // The two links of an element in a ring.
    template <class Item>
    struct ListNode
    {
        Item* pPrev;
        Item* pNext;
    };

    // Names the heap statistic that the pages of a list are counted under.
    template <class Item, int Id>
    struct AllocatorLH_POD
    {
    };

    // Hands out elements from pages of fixed size and keeps the freed ones for reuse.
    template <class Item, int PerPage, class Heap>
    class ListAllocBase
    {
    public:
        struct PageType;
        struct NodeType;

        PageType*    FirstPage;          // 00
        PageType*    LastPage;           // 08
        unsigned int NumElementsInPage;  // 10
        NodeType*    FirstEmptySlot;     // 18
        void*        pHeapOrPtr;         // 20
    };

    // A paged list allocator on the local heap.
    template <class Item, int PerPage, int Id>
    class ListAllocLH_POD : public ListAllocBase<Item, PerPage, AllocatorLH_POD<Item, Id> >
    {
    };

    // A ring through the links that the elements carry in their base.
    template <class Item, class Link>
    class List
    {
    public:
        // Adds an element before the root, which makes it the last one.
        void PushBack(Item* element)
        {
            element->pPrev = Root.pPrev;
            element->pNext = reinterpret_cast<Item*>(&Root);
            Root.pPrev->pNext = element;
            Root.pPrev = element;
        }

        ListNode<Link> Root;  // 00
    };

    // A ring through a pair of links that the second argument picks; its root is a whole element.
    template <class Item, class Links>
    class List2
    {
    public:
        // Empties the ring.
        void Clear()
        {
            Links::SetPrev(&Root, &Root);
            Links::SetNext(&Root, &Root);
        }

        // Adds an element at the end.
        void PushBack(Item* element)
        {
            Links::SetPrev(element, Links::GetPrev(&Root));
            Links::SetNext(element, &Root);
            Links::SetNext(Links::GetPrev(&Root), element);
            Links::SetPrev(&Root, element);
        }

        // Adds an element at the front.
        void PushFront(Item* element)
        {
            Links::SetNext(element, Links::GetNext(&Root));
            Links::SetPrev(element, &Root);
            Links::SetPrev(Links::GetNext(&Root), element);
            Links::SetNext(&Root, element);
        }

        Item Root;  // 00
    };

    // A growable array as far as this function reads it.
    template <class Item, int Id>
    class ArrayUnsafeLH_POD
    {
    public:
        // Return the number of elements and the element at a place.
        std::uint64_t GetSize() const { return Size; }
        Item&         operator[](std::uint64_t index) { return Data[index]; }

        Item*         Data;   // 00
        std::uint64_t Size;   // 08
        std::uint64_t unk10;  // 10
    };

    namespace Render
    {
        struct GlyphBand;
        struct GlyphNode;

        // A horizontal piece of a band that holds glyphs.
        struct GlyphSlot : public ListNode<GlyphSlot>
        {
            GlyphNode*     pRoot;        // 10
            GlyphSlot*     pPrevInBand;  // 18
            GlyphSlot*     pNextInBand;  // 20
            GlyphSlot*     pPrevActive;  // 28
            GlyphSlot*     pNextActive;  // 30
            GlyphBand*     pBand;        // 38
            unsigned short TextureId;    // 40
            unsigned short x;            // 42
            unsigned short w;            // 44
            unsigned short Failures;     // 46
        };
        static_assert(sizeof(GlyphSlot) == 0x48, "GlyphSlot size");

        // The links of the slots of one band.
        struct GlyphSlot_Band
        {
            static void       SetPrev(GlyphSlot* slot, GlyphSlot* other) { slot->pPrevInBand = other; }
            static void       SetNext(GlyphSlot* slot, GlyphSlot* other) { slot->pNextInBand = other; }
            static GlyphSlot* GetPrev(GlyphSlot* slot) { return slot->pPrevInBand; }
            static GlyphSlot* GetNext(GlyphSlot* slot) { return slot->pNextInBand; }
        };

        // The links of the slots in the order of their use.
        struct GlyphSlot_Active
        {
            static void       SetPrev(GlyphSlot* slot, GlyphSlot* other) { slot->pPrevActive = other; }
            static void       SetNext(GlyphSlot* slot, GlyphSlot* other) { slot->pNextActive = other; }
            static GlyphSlot* GetPrev(GlyphSlot* slot) { return slot->pPrevActive; }
            static GlyphSlot* GetNext(GlyphSlot* slot) { return slot->pNextActive; }
        };

        // A row of a texture that is filled with slots from left to right.
        struct GlyphBand
        {
            unsigned short                   TextureId;   // 00
            unsigned short                   y;           // 02
            unsigned short                   h;           // 04
            unsigned short                   RightSpace;  // 06
            List2<GlyphSlot, GlyphSlot_Band> Slots;       // 08
        };
        static_assert(sizeof(GlyphBand) == 0x50, "GlyphBand size");

        // Finds places on the shared textures for new glyph images.
        class GlyphQueue
        {
        private:
            // Set up a slot in a band, put a glyph into a slot, and find a new slot for a glyph of a size.
            GlyphSlot* initNewSlot(GlyphBand* band, unsigned int x, unsigned int w);    // callee at 0xea0510
            GlyphNode* packGlyph(unsigned int w, unsigned int h, GlyphSlot* slot);      // callee at 0xea0f60
            GlyphNode* allocateNewSlot(unsigned int w, unsigned int h);                 // compared: 0xe9fc80

            unsigned int                           MinSlotSpace;          // 00
            unsigned int                           FirstTexture;          // 04
            unsigned int                           NumTextures;           // 08
            unsigned int                           TextureWidth;          // 0C
            unsigned int                           TextureHeight;         // 10
            unsigned int                           MaxSlotHeight;         // 14
            unsigned int                           NumBandsInTexture;     // 18
            bool                                   FenceWaitOnFullCache;  // 1C
            ListAllocLH_POD<GlyphSlot, 127, 75>    Slots;                 // 20
            List<GlyphSlot, GlyphSlot>             SlotQueue;             // 48
            unsigned int                           SlotQueueSize;         // 58
            List2<GlyphSlot, GlyphSlot_Active>     ActiveSlots;           // 60
            ListAllocLH_POD<GlyphNode, 127, 75>    Glyphs;                // A8
            ArrayUnsafeLH_POD<GlyphBand, 75>       Bands;                 // D0
            std::uint64_t                          unkE8;                 // E8
            unsigned int                           NumUsedBands;          // F0
        };
        static_assert(sizeof(GlyphQueue) == 0xF8, "GlyphQueue size through NumUsedBands");
    }
}
