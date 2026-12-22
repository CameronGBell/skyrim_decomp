// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TESFile, TESFile::SeekForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFileSeekFormRecord, type, size, flags, id, version, TESFileSeekFormType, metadata, TESFileSeekFormTypes, TESFileSeekFormUseCache, TESFileSeekFormStream, beforeReady, beforeCache, ready, TESFileSeekFormObject, TESFileSeekFormDispatch, slots00, seek, slots68, getType, slotsB0, acceptGroup, dispatch, beforeId, cache, beforeCacheReady, cacheReady, beforeStream, stream, beforeRecord, current, beforeOpen, open, SeekFormReset, SeekFormAdvance, SeekFormSkip: GUESS(low)
#pragma once

class TESFile;
struct TESFileSeekFormObject;

struct TESFileSeekFormRecord
{
    unsigned type;
    unsigned size;
    unsigned flags;
    unsigned id;
    unsigned version[2];
};
static_assert(sizeof(TESFileSeekFormRecord) == 24, "Record header size");

struct TESFileSeekFormType
{
    unsigned type;
    unsigned metadata[5];
};

extern TESFileSeekFormType TESFileSeekFormTypes[];
extern bool TESFileSeekFormUseCache;

struct TESFileSeekFormStream
{
    unsigned char beforeReady[0x44];
    bool ready;
};

struct TESFileSeekFormDispatch
{
    void* slots00[12];
    bool (*seek)(TESFileSeekFormObject*, TESFile*);
    void* slots68[8];
    unsigned (*getType)(TESFileSeekFormObject*);
    void* slotsB0[26];
    bool (*acceptGroup)(TESFileSeekFormObject*, TESFileSeekFormRecord*, bool, unsigned);
};

struct TESFileSeekFormObject
{
    TESFileSeekFormDispatch* dispatch;
    unsigned char beforeId[12];
    unsigned id;
};

class TESFile
{
public:
    bool SeekForm(TESFileSeekFormObject* form);

private:
    void SeekFormReset(bool first);
    void SeekFormAdvance(bool readHeader, unsigned options);
    void SeekFormSkip(unsigned options);

    unsigned char beforeCache[0x18];
    void* cache;
    unsigned char beforeCacheReady[9];
    bool cacheReady;
    unsigned char beforeStream[14];
    TESFileSeekFormStream* stream;
    unsigned char beforeRecord[0x244];
    TESFileSeekFormRecord current;
    unsigned char beforeOpen[0x4C];
    bool open;
};
