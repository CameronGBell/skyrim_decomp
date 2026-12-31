// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged header leaves/ObjectArenaDtor_01.h, with another block and item size and a scratch buffer behind the arena
// SPDX-License-Identifier: CC0-1.0
// ArenaBase, ArenaBase::FreePage, ArenaBase::base0, Page, Page::items, Page::next, ScrapArena, ScrapArena::PopFront, head, tailPtr, curPage, freeList, writePtr, readPtr, count: GUESS(low); as in the merged header
// ScrapBuffercddfd0, BufferedArena551570, value, buffer, unk3C, a_page, kItemSize: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ArenaBase
{
    ~ArenaBase();                 // callee at 0xce3f60
    void FreePage(void* a_page);  // callee at 0xce3f90

    std::uint64_t base0;  // 00
};
static_assert(sizeof(ArenaBase) == 0x8, "ArenaBase size");

template <std::size_t PageBytes>
struct Page
{
    std::uint8_t items[PageBytes];
    Page*        next;
};
static_assert(sizeof(Page<0x300>) == 0x308, "Page size");

// A queue of items that lie in linked pages.
struct ScrapArena : public ArenaBase
{
    static constexpr std::size_t kItemSize = 0x18;
    using PageT = Page<0x300>;

    // Drops all items and gives the used and the free pages back.
    ~ScrapArena()
    {
        while (count) {
            PopFront();
            --count;
        }
        while (head) {
            PageT* const page = head;
            PageT* const next = page->next;
            if (page == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(next);
            }
            FreePage(page);
            head = next;
        }
        tailPtr = &head;
        curPage = nullptr;
        writePtr = nullptr;
        readPtr = nullptr;
        while (freeList) {
            PageT* const page = freeList;
            PageT* const next = page->next;
            FreePage(page);
            freeList = next;
        }
    }

    // Steps over the first item and gives its page back when that was the last item on it.
    void PopFront()
    {
        std::uint8_t* const nextItem = readPtr + kItemSize;
        readPtr = nextItem;
        PageT* const  page = head;
        PageT** const nextSlot = &page->next;
        if (nextItem >= reinterpret_cast<std::uint8_t*>(nextSlot)) {
            PageT* const next = *nextSlot;
            if (page == curPage) {
                writePtr = nullptr;
                readPtr = nullptr;
                tailPtr = &head;
                curPage = nullptr;
            } else {
                readPtr = reinterpret_cast<std::uint8_t*>(next);
            }
            FreePage(page);
            head = next;
        }
    }

    PageT*        head;      // 08
    PageT**       tailPtr;   // 10
    PageT*        curPage;   // 18
    PageT*        freeList;  // 20
    std::uint8_t* writePtr;  // 28
    std::uint8_t* readPtr;   // 30
    std::uint32_t count;     // 38
    std::uint32_t unk3C;     // 3C
};
static_assert(sizeof(ScrapArena) == 0x40, "ScrapArena size");

struct ScrapBuffercddfd0
{
    ~ScrapBuffercddfd0();  // callee at 0xcddfd0

    void* value;  // 00
};

// An arena with a scratch buffer beside it.
struct BufferedArena551570 : public ScrapArena
{
    ~BufferedArena551570();  // compared: 0x551570

    ScrapBuffercddfd0 buffer;  // 40
};
static_assert(offsetof(BufferedArena551570, buffer) == 0x40, "BufferedArena551570::buffer offset");
