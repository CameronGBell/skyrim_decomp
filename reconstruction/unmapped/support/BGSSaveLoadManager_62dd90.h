// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BGSSaveLoadManager, BGSSaveLoadManager::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveLoadTable, SaveLoadSecond, SaveLoadThird, SaveLoadWorkerTable, SaveLoadBaseThree, SaveLoadBaseTwo, SaveLoadStop, SaveLoadClose, SaveLoadVisit, SaveLoadRegistry, SaveLoadJoin, SaveLoadDetach, SaveLoadGetFirst, SaveLoadGetThird, SaveLoadUnregisterThird, SaveLoadUnregisterFirst, SaveLoadCancel, SaveLoadFree, SaveLoadClearSize, SaveLoadRelease, SaveLoadWalk, SaveLoadPending, ~SaveLoadPending, SaveLoadIndex, ~SaveLoadIndex, SaveLoadWorker, ~SaveLoadWorker, SaveLoadNames, ~SaveLoadNames, SaveLoadQueue, ~SaveLoadQueue, SaveLoadState, ~SaveLoadState, SaveLoadItems, ~SaveLoadItems, SaveLoadList, ~SaveLoadList, SaveLoadFirst, ~SaveLoadFirst, SaveLoadSecondSink, ~SaveLoadSecondSink, SaveLoadThirdSink, ~SaveLoadThirdSink, SaveLoadChannel, ~SaveLoadChannel, SaveLoadSignal, ~SaveLoadSignal, BGSSaveLoadManager::~BGSSaveLoadManager, prefix, listeners, data, items, unknown08, size, unknown14, current, unknown148, table, handle, second, third, state, list, queue, names, records, pending, byName, byTime, unknown2F0, worker, active, signal, input, output, SaveLoadCurrent, ~SaveLoadCurrent, selection: GUESS(low)
#pragma once

struct SaveLoadTable;
extern "C" const SaveLoadTable SaveLoadSecond, SaveLoadThird, SaveLoadWorkerTable;
extern "C" const SaveLoadTable SaveLoadBaseThree, SaveLoadBaseTwo;
extern "C" __declspec(dllimport) int SaveLoadStop(void*);
extern "C" __declspec(dllimport) int SaveLoadClose(void*);
extern "C" void SaveLoadVisit(void*);

struct SaveLoadRegistry
{
    void* prefix;
    void* listeners;
};

void SaveLoadJoin(void*);
void SaveLoadDetach(void*);
SaveLoadRegistry* SaveLoadGetFirst();
SaveLoadRegistry* SaveLoadGetThird();
void SaveLoadUnregisterThird(void*, void*);
void SaveLoadUnregisterFirst(void*, void*);
void SaveLoadCancel(void*, void*);
void SaveLoadFree(void*);
void SaveLoadClearSize(unsigned*);
void SaveLoadRelease(void*);
void SaveLoadWalk(void*, void (*)(void*), bool);

struct SaveLoadPending
{
    unsigned char data[0x78];
    ~SaveLoadPending();
};

struct SaveLoadIndex
{
    unsigned char data[0x18];
    ~SaveLoadIndex();
};

struct SaveLoadWorker
{
    unsigned char data[0x50];
    ~SaveLoadWorker();
};

struct SaveLoadNames
{
    unsigned char data[0x18];
    ~SaveLoadNames();
};

struct SaveLoadQueue
{
    unsigned char data[0x40];
    ~SaveLoadQueue();
};

struct SaveLoadState
{
    unsigned char data[0x60];
    ~SaveLoadState();
};

struct SaveLoadItems
{
    void* items;
    unsigned char unknown08[8];
    unsigned size;
    unsigned char unknown14[0x12C];

    inline ~SaveLoadItems()
    {
        if (items) {
            SaveLoadFree(this);
            size = 0;
        }
        SaveLoadClearSize(&size);
        SaveLoadRelease(this);
    }
};

struct SaveLoadCurrent
{
    void* current;
    unsigned char unknown148[0x70];

    inline ~SaveLoadCurrent()
    {
        if (current)
            current = nullptr;
    }
};

struct SaveLoadList
{
    unsigned char data[0x30];

    inline ~SaveLoadList()
    {
        SaveLoadWalk(this, SaveLoadVisit, true);
    }
};

struct SaveLoadFirst
{
    virtual ~SaveLoadFirst();
};

inline SaveLoadFirst::~SaveLoadFirst() = default;

struct SaveLoadSecondSink
{
    const SaveLoadTable* table;
    inline ~SaveLoadSecondSink() { table = &SaveLoadBaseTwo; }
};

struct SaveLoadThirdSink
{
    const SaveLoadTable* table;
    SaveLoadState state;
    inline ~SaveLoadThirdSink() { table = &SaveLoadBaseThree; }
};

struct SaveLoadChannel
{
    const SaveLoadTable* table;
    unsigned char data[0x58];

    inline ~SaveLoadChannel() { table = &SaveLoadWorkerTable; }
};

struct SaveLoadSignal
{
    void* handle;
    inline ~SaveLoadSignal() { SaveLoadClose(handle); }
};

class BGSSaveLoadManager : public SaveLoadFirst
{
public:
    ~BGSSaveLoadManager() override;

    SaveLoadSecondSink second;
    SaveLoadThirdSink third;
    SaveLoadList list;
    SaveLoadQueue queue;
    SaveLoadNames names;
    SaveLoadItems records;
    SaveLoadCurrent selection;
    SaveLoadPending* pending;
    SaveLoadIndex byName;
    SaveLoadIndex byTime;
    unsigned char unknown2F0[8];
    SaveLoadWorker worker;
    bool active;
    SaveLoadSignal signal;
    SaveLoadChannel input;
    SaveLoadChannel output;
};

static_assert(sizeof(BGSSaveLoadManager) == 0x418, "Manager layout");
