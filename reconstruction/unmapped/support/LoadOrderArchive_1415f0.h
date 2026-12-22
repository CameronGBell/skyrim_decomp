// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LoadOrderArchive, LoadOrderArchive::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadOrderArchive::~LoadOrderArchive, LoadOrderArchiveBase, LoadOrderArchiveBase::~LoadOrderArchiveBase, LoadOrderArchiveGroup, LoadOrderArchiveGroup::~LoadOrderArchiveGroup, LoadOrderArchiveEntry, LoadOrderArchiveArray, LoadOrderArchiveStorage, LoadOrderArchiveStorage::~LoadOrderArchiveStorage, LoadOrderArchiveClose, LoadOrderArchiveRelease, LoadOrderArchiveFree, state, data, key, value, capacity, count, stream, first, second, index, entries, unknown60, unknown98, unknownD8: GUESS(low)
#pragma once

#include <vector>

struct LoadOrderArchiveBase
{
    virtual ~LoadOrderArchiveBase();
    char state[0x50];
};

struct LoadOrderArchiveGroup
{
    ~LoadOrderArchiveGroup();
    char state[0x18];
};

void LoadOrderArchiveClose(void*);
void LoadOrderArchiveRelease(void*);

struct LoadOrderArchiveEntry
{
    void* key;
    void* value;
};

struct LoadOrderArchiveStorage;
void LoadOrderArchiveFree(LoadOrderArchiveStorage*);

struct LoadOrderArchiveStorage
{
    ~LoadOrderArchiveStorage();
    LoadOrderArchiveEntry* data;
    unsigned capacity;
};

struct LoadOrderArchiveArray : LoadOrderArchiveStorage
{
    unsigned count;
};

class LoadOrderArchive : public LoadOrderArchiveBase
{
public:
    ~LoadOrderArchive() override;

    void* stream;
    char unknown60[8];
    LoadOrderArchiveGroup first;
    LoadOrderArchiveGroup second;
    char unknown98[0x28];
    std::vector<void*> index;
    char unknownD8[0x10];
    LoadOrderArchiveArray entries;
};
static_assert(sizeof(LoadOrderArchive) == 0x100, "Archive size");
