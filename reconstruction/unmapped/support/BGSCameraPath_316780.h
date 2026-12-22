// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSCameraPath, BGSCameraPath::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSCameraPathNode, BGSCameraPathTable, BGSCameraPathFile, BGSCameraPathEntry, BGSCameraPathForm, BGSCameraPathReporting, BGSCameraPathResolve, BGSCameraPathLookup, BGSCameraPathInit, BGSCameraPathRemove, BGSCameraPathPop, value, next, clear, ~BGSCameraPathNode, report, table, unknown, flags, initialized, reserved, conditions, entries, fileFor, setInitialized, BGSCameraPathCast, BGSCameraPathFormType, BGSCameraPathEntryType: GUESS(low)
#pragma once

#include <cstdint>

struct BGSCameraPathFile;

struct BGSCameraPathForm;
struct BGSCameraPathEntry;
extern const char BGSCameraPathFormType[];
extern const char BGSCameraPathEntryType[];
BGSCameraPathEntry* BGSCameraPathCast(BGSCameraPathForm*, int, const char*, const char*, int);

struct BGSCameraPathNode
{
    std::uintptr_t value;
    BGSCameraPathNode* next;

    void clear(bool, bool);

// Release any remaining entries owned by this node.
    inline ~BGSCameraPathNode()
    {
        clear(false, false);
    }
};

class BGSCameraPath;

struct BGSCameraPathTable
{
    void* unknown[50];
    void (*report)(BGSCameraPath*);
};

class BGSCameraPath
{
public:
    void InitItemImpl();
// Check whether this path was already resolved.
    inline bool initialized() const { return (flags & 8) != 0; }
    BGSCameraPathFile* fileFor(int) const;
    void setInitialized(bool);

    BGSCameraPathTable* table;
    std::uint64_t unknown;
    unsigned flags;
    std::uint8_t reserved[12];
    void* conditions;
    BGSCameraPathNode entries;
};

extern bool BGSCameraPathReporting;
void BGSCameraPathResolve(unsigned&, BGSCameraPathFile*);
BGSCameraPathForm* BGSCameraPathLookup(unsigned);
void BGSCameraPathInit(void**, BGSCameraPath*);
