// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSPathSmootherPOVSearch, BSPathSmootherPOVSearch::dtor_deleting, BSPathSmootherPOVSearch::~BSPathSmootherPOVSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathSmootherPOVSearchBase, BSPathSmootherPOVSearchBuffer, BSPathSmootherPOVSearchCount, FreeStorage, allocator, data, capacity, count, value, first, second, third, fourth, fifth, sixth, unk08, unk14, unk2E0: GUESS(low)
#pragma once

struct BSPathSmootherPOVSearchCount
{
    unsigned value;
    ~BSPathSmootherPOVSearchCount();
};

struct BSPathSmootherPOVSearchBuffer
{
    void* allocator;
    void* data;
    unsigned capacity;
    unsigned unk14;
    BSPathSmootherPOVSearchCount count;

    void FreeStorage();

    inline ~BSPathSmootherPOVSearchBuffer()
    {
        if (data) {
            FreeStorage();
            count.value = 0;
        }
    }
};

class BSPathSmootherPOVSearchBase
{
public:
    virtual ~BSPathSmootherPOVSearchBase();

private:
    unsigned char unk08[0x218];
};

class BSPathSmootherPOVSearch : public BSPathSmootherPOVSearchBase
{
public:
    ~BSPathSmootherPOVSearch() override;

private:
    BSPathSmootherPOVSearchBuffer first;
    BSPathSmootherPOVSearchBuffer second;
    BSPathSmootherPOVSearchBuffer third;
    BSPathSmootherPOVSearchBuffer fourth;
    BSPathSmootherPOVSearchBuffer fifth;
    BSPathSmootherPOVSearchBuffer sixth;
    unsigned char unk2E0[0x18];
};

static_assert(sizeof(BSPathSmootherPOVSearch) == 0x2F8, "search size");
