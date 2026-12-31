// Source exposure: mixed (pinned image listing, RTTI, community and sibling sources through merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MarketplaceContent, MarketplaceBundleContent: STANDIN EXE_RTTI
// BSString: from bscore/BSString_10d710.h, labelled there
// BSTArrayHeapAllocator, BSTArrayBase: from bscore/BSTArrayBase_5821b0.h, labelled there
// Service5f5190, Function5f5190: from FreeFunction_5f5190.h, labelled there
// BundleInfo58d1c0, BundleList58d1c0, BundleSource58d1c0, Collect, AddItem, gBundleService58d1c0: GUESS(low) STANDIN; by item enumeration
// id, kind, name, key, info, count, source, items, item, index, kBundleRequest, remaining: GUESS(low); by copy and dispatch
#pragma once

#include "../../bscore/BSString_10d710.h"
#include "../../bscore/BSTArrayBase_5821b0.h"
#include "FreeFunction_5f5190.h"

struct BundleInfo58d1c0
{
    ~BundleInfo58d1c0();

    std::uint32_t id;    // 00
    std::uint32_t kind;  // 04
    BSString name;       // 08
    BSString key;        // 18
};

struct BundleList58d1c0 : BSTArrayHeapAllocator, BSTArrayBase
{
    // Destroy the copied descriptions before returning their storage.
    ~BundleList58d1c0()
    {
        auto* item = static_cast<BundleInfo58d1c0*>(data);
        if (item) {
            if (size) {
                std::size_t remaining = size;
                do {
                    item->~BundleInfo58d1c0();
                    ++item;
                } while (--remaining);
            }
            Free();
            size = 0;
        }
    }
};

struct BundleSource58d1c0
{
    void Collect(BundleList58d1c0&);

    std::uint8_t unk00[0xD0];
    BundleInfo58d1c0 info;  // D0
};

// The merged MarketplaceBundleContent_58f060.h only declares the default constructor.
class MarketplaceContent
{
public:
    explicit MarketplaceContent(BundleSource58d1c0& source);
    virtual ~MarketplaceContent();

    // The base constructor initializes a content description, strings and two arrays.
    BundleInfo58d1c0 info;   // 08
    BSString unk30;
    BSString unk40;
    std::uint8_t unk50[0x28];
    BSString unk78;
    std::uint8_t unk88[0x40];
    BSTArrayHeapAllocator unkC8;
    BSTArrayBase unkD8;
    BSTArrayHeapAllocator unkE0;
    BSTArrayBase unkF0;
};

class MarketplaceBundleContent : public MarketplaceContent
{
public:
    explicit MarketplaceBundleContent(BundleSource58d1c0& source);
    void AddItem(const BundleInfo58d1c0&);

    std::uint32_t count;  // F8
};

extern Service5f5190* gBundleService58d1c0;
