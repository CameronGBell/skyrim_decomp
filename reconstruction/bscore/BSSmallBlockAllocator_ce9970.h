// Source exposure: mixed (community declarations; CrashLogger PDB names and sibling sources through bscore/BSCriticalSection_1d250.h; the pinned image listing).
// Code origin: original; the body is written from the pinned image listing, the layout follows the merged bscore/BSSmallBlockAllocator.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSmallBlockAllocator, IMemoryStore, BlockPage, BlockPageInternal, Pool, MegaBlockPage, left, right, blocks, totalElem, freeElem, elemSize, check, pageList, currAlloc, totalFreeBlocks, totalAllocatedBlocks, totalBytes, elementSize, lock, mem, blockPages, freeBlockPages, numFreeBlockPages, nextBlockPageAlloc, decommitted, pools, addressSpaceSize, allocBase, blockPageCommitMin, blockPageCommit, megaBlockPageList, megaBlockCurrAlloc, totalFreeBlockPages, allowDecommits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSCriticalSection, RTL_CRITICAL_SECTION: from bscore/BSCriticalSection_1d250.h, labelled there
// kPoolCount, kBlockGranularity, kPagesPerMegaBlock, Init, InsertBefore, RoundUpToMegaBlock, unk1234, a_addressSpaceSize, a_initialCommit, a_first, a_size, a_address, a_allocationType, a_protect: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSCriticalSection_1d250.h"

extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void* a_address, std::size_t a_size, unsigned long a_allocationType, unsigned long a_protect);

class IMemoryStore
{
public:
    IMemoryStore();           // callee at 0xcebd60
    virtual ~IMemoryStore();  // 00, callee at 0xcebd80
};
static_assert(sizeof(IMemoryStore) == 0x8, "IMemoryStore size");

struct BlockPage;

// The head of a page of equal blocks.
struct BlockPageInternal
{
    BlockPageInternal* left;       // 00
    BlockPageInternal* right;      // 08
    void*              blocks;     // 10
    std::uint16_t      totalElem;  // 18
    std::uint16_t      freeElem;   // 1A
    std::uint16_t      elemSize;   // 1C
    std::uint16_t      check;      // 1E
};
static_assert(sizeof(BlockPageInternal) == 0x20, "BlockPageInternal size");

// Hands out small blocks from pages of one block size each.
class BSSmallBlockAllocator : public IMemoryStore
{
public:
    static constexpr std::uint32_t kPoolCount = 64;
    static constexpr std::uint32_t kBlockGranularity = 8;
    static constexpr std::uint32_t kPagesPerMegaBlock = 255;

    // The pages of one block size.
    struct Pool
    {
        Pool();   // callee at 0xceab70
        ~Pool();  // callee at 0xceb0b0

        BlockPage*        pageList;              // 00
        BlockPage*        currAlloc;             // 08
        std::uint32_t     totalFreeBlocks;       // 10
        std::uint32_t     totalAllocatedBlocks;  // 14
        std::uint32_t     totalBytes;            // 18
        std::uint32_t     elementSize;           // 1C
        RTL_CRITICAL_SECTION lock;               // 20
    };
    static_assert(sizeof(Pool) == 0x48, "Pool size");

    // Two megabytes of pages, with the page heads and the links of the ring at the end.
    struct MegaBlockPage
    {
        // Marks every page as unused.
        void Init()
        {
            freeBlockPages = nullptr;
            numFreeBlockPages = kPagesPerMegaBlock;
            nextBlockPageAlloc = 0;
            decommitted = false;
        }

        // Links the block in as the last one of a ring.
        void InsertBefore(MegaBlockPage*& a_first)
        {
            right = a_first;
            left = a_first->left;
            a_first->left->right = this;
            a_first->left = this;
        }

        std::uint8_t      mem[0x1FE000];                   // 000000
        BlockPageInternal blockPages[kPagesPerMegaBlock];  // 1FE000
        MegaBlockPage*    left;                            // 1FFFE0
        MegaBlockPage*    right;                           // 1FFFE8
        BlockPage*        freeBlockPages;                  // 1FFFF0
        std::uint16_t     numFreeBlockPages;               // 1FFFF8
        std::uint16_t     nextBlockPageAlloc;              // 1FFFFA
        bool              decommitted;                     // 1FFFFC
    };
    static_assert(sizeof(MegaBlockPage) == 0x200000, "MegaBlockPage size");

    BSSmallBlockAllocator(std::uint32_t a_addressSpaceSize, std::uint32_t a_initialCommit);  // compared: 0xce9970
    ~BSSmallBlockAllocator() override;                                                         // 00

    Pool              pools[kPoolCount];    // 0008
    BSCriticalSection lock;                 // 1208
    std::uint32_t     addressSpaceSize;     // 1230
    std::uint32_t     unk1234;              // 1234
    char*             allocBase;            // 1238
    char*             blockPageCommitMin;   // 1240
    char*             blockPageCommit;      // 1248
    MegaBlockPage*    megaBlockPageList;    // 1250
    MegaBlockPage*    megaBlockCurrAlloc;   // 1258
    std::uint32_t     totalFreeBlockPages;  // 1260
    bool              allowDecommits;       // 1264
};

// The size in whole mega blocks, at least one.
inline std::size_t RoundUpToMegaBlock(std::uint32_t a_size)
{
    constexpr std::size_t kSize = sizeof(BSSmallBlockAllocator::MegaBlockPage);
    if (a_size < kSize) {
        return kSize;
    }
    return (a_size + kSize - 1) & ~(kSize - 1);
}

static_assert(sizeof(BSSmallBlockAllocator) == 0x1268, "BSSmallBlockAllocator size");
static_assert(offsetof(BSSmallBlockAllocator, allocBase) == 0x1238, "BSSmallBlockAllocator::allocBase offset");
