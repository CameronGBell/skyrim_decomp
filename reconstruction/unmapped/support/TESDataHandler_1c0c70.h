// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESDataHandler, TESDataHandler::ConstructObjectList: CRASHLOGGER_PDB(59818@2026.10.24)
// TESListRecord, TESListFile, TESListForm, TESListTable, TESListEntry, TESListContext, TESListGuard, TESListGuard::TESListGuard, TESListGuard::~TESListGuard, TESListOpen, TESListPrepare, TESListCell, TESListWorld, TESListGroup, TESListPrecomputed, TESListLoad, TESListType, TESListLoaded, TESListSkip, TESListCurrent, TESListAdjust, TESListHash, TESListBuckets, TESListCapacity, TESListEnd, TESListSeek, TESListSetRange, TESListReadCell, TESListRead, TESListLookup, TESListLock, TESListAcquire, TESListNames, TESListInsert, TESListRelease, TESListDone, TESListTotal, TESListFormat, TESListPrint, TESListAdvance, TESListClose, TESListContains, unknown, beforeRecord, beforeOffset, beforeValue, flags, size, id, name, record, offset, slots, getName, kind, table, next, code, value, lock, loading: GUESS(low)
#pragma once

#include <cstddef>

struct TESListRecord {
    unsigned unknown;
    unsigned size;
    unsigned flags;
    unsigned id;
};

struct TESListFile {
    unsigned char unknown[0x58];
    char name[260];
    unsigned char beforeRecord[0x284 - 0x15C];
    TESListRecord record;
    unsigned char beforeOffset[0x2A8 - 0x294];
    unsigned offset;
};

struct TESListForm;
struct TESListTable {
    void* slots[50];
    const char* (*getName)(TESListForm*);
};

struct TESListForm {
    TESListTable* table;
    unsigned char unknown[0x1A - 8];
    unsigned char kind;
};

struct TESListEntry {
    unsigned id;
    TESListEntry* next;
};

struct TESListContext {
    unsigned char unknown[0x32];
    unsigned short code;
    unsigned char beforeValue[0x40 - 0x34];
    unsigned value;
};

class TESDataHandler {
public:
    unsigned char unknown[0xDAA];
    bool loading;
    bool ConstructObjectList(TESListFile* file, bool mode);
};

extern "C" {
    void TESListPrepare(TESListFile*);
    extern TESListContext *TESListCell, *TESListWorld, *TESListGroup, *TESListCurrent;
    bool TESListPrecomputed(TESListFile*);
    void TESListLoad(TESListFile*);
    unsigned TESListType(TESListFile*);
    bool TESListLoaded(TESListFile*);
    bool TESListSkip(TESListFile*);
    void TESListAdjust(unsigned&, TESListFile*);
    void TESListHash(unsigned&, unsigned);
    extern TESListEntry *TESListBuckets, *TESListEnd;
    extern unsigned TESListCapacity;
    void TESListSeek(TESListFile*, unsigned, unsigned);
    void TESListSetRange(TESListContext*, TESListFile*, unsigned);
    void TESListReadCell(TESListContext*, TESListFile*);
    bool TESListRead(TESDataHandler*, TESListFile*, bool, unsigned, bool);
    TESListForm* TESListLookup(unsigned);
    extern unsigned char TESListLock;
    extern void* TESListNames;
    extern unsigned TESListDone, TESListTotal;
    extern const char TESListFormat[];
    bool TESListAdvance(TESListFile*, bool, unsigned);
    void TESListClose(TESListFile*, bool);
}

bool TESListOpen(TESListFile*, unsigned, bool);
void TESListAcquire(void*);
void TESListPrint(char*, std::size_t, const char*, ...);
void TESListInsert(void*, const char*, TESListForm*);
void TESListRelease(void*);

struct TESListGuard {
    void* lock;

    explicit inline TESListGuard(void* target) : lock(target) { TESListAcquire(lock); }
    inline ~TESListGuard() { TESListRelease(lock); }
};
