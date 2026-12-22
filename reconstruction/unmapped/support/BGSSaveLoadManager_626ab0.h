// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSaveLoadManager, BGSSaveLoadManager::ProcessEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLoadEvent, SaveLoadKey, SaveLoadEntry, SaveLoadQueue, SaveLoadSlot, SaveLoadSink, SaveLoadPrefix, SaveLoadRecord, SaveLoadSettings, SaveLoadGetSettings, SaveLoadRelease, SaveLoadClearEntry, SaveLoadFree, SaveLoadLess, SaveLoadAssign, SaveLoadRemove, SaveLoadReset, SaveLoadPrefix::~SaveLoadPrefix, SaveLoadSink::ProcessEvent, unknown00, unknown08, unknown88, SaveLoadSettingKey, unknownA0, unknownE0, unknown18, unknown131, kind, id, flags, value, entry, name, data, count, capacity, slots, freeCount, nextFree, low, high, queue, request, ready, pending, key, link, resetRequest, clear, release: GUESS(low)
#pragma once

struct SaveLoadEvent
{
    unsigned char unknown00[0x10];
    unsigned kind;
};

struct SaveLoadKey
{
    unsigned id;
    unsigned flags;
};

struct SaveLoadSettingKey
{
    unsigned id;
    unsigned char flags;
};

struct SaveLoadRecord
{
    unsigned char unknown00[0x28];
    const char* name;
};

struct SaveLoadEntry
{
    unsigned char unknown00[0x18];
    SaveLoadRecord entry;
    void release();
};

struct SaveLoadQueue
{
    void clear();
    SaveLoadEntry* data;
    unsigned char unknown08[8];
    unsigned count;
};

struct SaveLoadSlot
{
    void* value;
    const char* name;
    SaveLoadSlot* link;
};

struct SaveLoadSettings
{
    unsigned char unknown00[0x64];
    SaveLoadSettingKey key;
};

struct SaveLoadPrefix
{
    virtual ~SaveLoadPrefix() = default;
    void* unknown08;
};

struct SaveLoadSink
{
    virtual unsigned ProcessEvent(const SaveLoadEvent* event, void* source) = 0;
};

class BGSSaveLoadManager : public SaveLoadPrefix, public SaveLoadSink
{
public:
    void resetRequest();
    unsigned ProcessEvent(const SaveLoadEvent* event, void* source) override;

    unsigned char unknown18[0x64];
    unsigned capacity;
    unsigned freeCount;
    unsigned nextFree;
    unsigned char unknown88[0x10];
    SaveLoadSlot* slots;
    unsigned char unknownA0[0x30];
    SaveLoadKey low;
    SaveLoadKey high;
    unsigned char unknownE0[8];
    SaveLoadQueue queue;
    unsigned char request[0x30];
    bool ready;
    unsigned char unknown131[0x21B];
// volatile: Interlocked event updates publish the pending state.
    volatile long pending;
};

void SaveLoadReset(BGSSaveLoadManager* owner, void* request);
void SaveLoadRelease(const char** name);
void SaveLoadClearEntry(SaveLoadRecord* entry);
void SaveLoadFree(SaveLoadQueue* queue);
bool SaveLoadLess(const SaveLoadKey& left, const SaveLoadKey& right);
void SaveLoadAssign(SaveLoadKey& key, const SaveLoadKey& value);
SaveLoadSettings* SaveLoadGetSettings();
void SaveLoadRemove(SaveLoadSlot* slot, const char** name);

inline void BGSSaveLoadManager::resetRequest()
{
    SaveLoadReset(this, request);
}

inline void SaveLoadEntry::release()
{
    SaveLoadRelease(&entry.name);
    SaveLoadClearEntry(&entry);
}

inline void SaveLoadQueue::clear()
{
    SaveLoadEntry* item = data;
    if (item) {
        const unsigned length = count;
        for (unsigned i = 0; i < length; ++i)
            item[i].release();
        SaveLoadFree(this);
        count = 0;
    }
}
