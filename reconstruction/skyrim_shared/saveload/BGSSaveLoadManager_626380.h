// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names and layouts; merged units of this project; through the included headers, sibling sources, a sibling symbol map and names from fo4-private).
// Code origin: declarations as labelled below; the inline bodies follow the pinned image listing and the merged units named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSSaveLoadManager, BSSaveDataEvent, BSSystemEvent, BGSSaveLoadManagerEvent, RaceSexMenuEvent, RaceSexMenuEvent::NameChangedEvent, BSTEventSource, BSTEventSource::SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying, a_event, BSTMessageQueue, BSTMessageQueue::Push, BSTMessageQueue::~BSTMessageQueue, a_obj: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, and SendEvent takes a pointer there
// BGSSaveLoadManager::ProcessEvent, saveGameList, thread, unk118, unk370, BGSSaveLoadManager::unk0E0, BGSSaveLoadManager::unk120, BGSSaveLoadManager::unk130, BGSSaveLoadManager::Thread, isRunnning, isBusy, haveTask, asyncSaveLoadOperationQueue, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Request::~Request, Request::unk0C, Request::unk10: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bgs, saveload, Request, SaveOperationRequest, LoadRequest: EXE_RTTI; the classes of the vtables 0x190abf8 and 0x190ac08
// BSSaveDataSystemUtility, BSSaveDataSystemUtility::Entry: STANDIN EXE_RTTI
// unk008, unk190, CreateSaveDirectory, PrepareFileSavePath, a_pathName, a_ignoreINI, a_fileName, a_dst, a_tmpSave: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// sub_140588740, sub_140588F20, sub_14058C2E0, SaveEntry, manualSaveCount, characterID, isModded, saveCount, tickCount: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadStatsMap, OutputSaveLoadStats, apSaveFileName, auiOutputStats: GUESS(low) STANDIN; named as in the merged BGSSaveLoadStatsMap_633440.h, which labels them
// _access, GetTickCount: OBSERVED; the C runtime and Windows functions of these names, which the image imports
// characterSavesFolder2077cd8, g_flag20b5500, g_backupSuffix190b058, g_unk20b5548, a_path, a_mode: GUESS(low); the first two as in merged units
// eventType, isFinished, RotateSaveBackups, a_save, a_backup, Function6259e0, a_request, Function629e70, a_key, Function629280, a_file, a_list, a_arg1, a_arg2, a_arg3, CharacterKey, SaveEntry::character: GUESS(low); as in merged units
// Obj159b3b0, Function159b3b0, Function159b3e0, Function159b3f0, Function159b400, Function159b410, Function159b430, Function159b4e0, Function159b4f0, Function159b510, Function159ad60, Functioneb1380, Function627b20: GUESS(low); named by their addresses
// SaveFile626380, SaveFile626380::~SaveFile626380, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, file, unk00, SaveFile626380::unk008, unk064, unkBB0, unk08, Obj159b3b0::unk0C, unk0E, Obj159b3b0::unk10, unk18A, unk148, unk68, unk070, unk3C0: GUESS(low)
// SaveOperationRequest::SaveOperationRequest, LoadRequest::LoadRequest, Request::Request, LoadRequest::id, LoadRequest::active, LoadRequest::urgent, name, job, a_name, a_job, a_id, a_active, a_urgent, a_flags, a_text, a_value: GUESS(low)
// currentCharacter, displayCharacter: GUESS(low); two words each in the CrashLogger layout
// GetSingleton: GUESS(low); the community headers have one in the derived BSWin32SaveDataSystemUtility
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/BSFixedString.h"
#include "bscore/BSScrapArray.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSStaticStringT_2fc9e0.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSThread.h"

extern "C" __declspec(dllimport) int __cdecl          _access(const char* a_path, int a_mode);
extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

// Tells the listeners what the manager is doing.
struct BGSSaveLoadManagerEvent
{
    std::uint8_t eventType;   // 00
    bool         isFinished;  // 01
};

// Hands each event of one type to its sinks; sinks that come or go meanwhile wait in lists of their own.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event& a_event);  // callee at 0x62f290

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<BGSSaveLoadManagerEvent>) == 0x58, "BSTEventSource size");

class BSSystemEvent;

struct RaceSexMenuEvent
{
    struct NameChangedEvent;
};

// Describes a job of the save utility.
class Obj159b3b0
{
public:
    Obj159b3b0& Function159b3b0(std::uint16_t a_arg1, std::uint16_t a_arg2, std::uint64_t a_arg3);  // callee at 0x159b3b0

    std::uint16_t  Function159b3e0() const;  // callee at 0x159b3e0
    std::uint16_t  Function159b3f0() const;  // callee at 0x159b3f0
    BSFixedString* Function159b400() const;  // callee at 0x159b400
    std::uint32_t  Function159b410() const;  // callee at 0x159b410
    bool           Function159b430() const;  // callee at 0x159b430

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint16_t unk0C;  // 0C
    std::uint16_t unk0E;  // 0E
    std::uint8_t  unk10;  // 10
};
static_assert(sizeof(Obj159b3b0) == 0x18, "Obj159b3b0 size");

// One save file as the utility has it open.
class SaveFile626380
{
public:
    virtual ~SaveFile626380();  // 00
    virtual void Unk_01();      // 01
    virtual void Unk_02();      // 02
    virtual void Unk_03();      // 03
    virtual void Unk_04();      // 04
    virtual void Unk_05();      // 05
    virtual void Unk_06();      // 06
    virtual void Unk_07();      // 07
    virtual void Unk_08();      // 08
    virtual void Unk_09();      // 09
    virtual std::uint32_t Unk_0A();  // 0A

    std::uint8_t unk008[0x5C];            // 008
    char         unk064[260];             // 064
    std::uint8_t unk168[0xBB0 - 0x168];   // 168
    const char*  unkBB0;                  // BB0
};
static_assert(offsetof(SaveFile626380, unkBB0) == 0xBB0, "SaveFile626380::unkBB0 offset");

// The save utility has finished a job.
class BSSaveDataEvent
{
public:
    const Obj159b3b0*               Function159b4e0() const;  // callee at 0x159b4e0
    std::uint16_t                   Function159b4f0() const;  // callee at 0x159b4f0
    std::unique_ptr<SaveFile626380> Function159b510() const;  // callee at 0x159b510

    SaveFile626380* file;  // 00
};

// Reads and writes the save files. Partial view.
class BSSaveDataSystemUtility : public BSTEventSource<BSSaveDataEvent>
{
public:
    // One save as the utility describes it.
    class Entry
    {
    public:
        Entry();           // callee at 0x159acc0
        virtual ~Entry();  // 00, callee at 0x62c140

        void Function159ad60(const char* a_name);  // callee at 0x159ad60

        std::uint8_t  unk008[0x182];  // 008
        bool          unk18A;         // 18A
        std::uint64_t unk190[2];      // 190
    };

    virtual ~BSSaveDataSystemUtility();                                                                      // 00
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI);                              // 01
    virtual int  PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI);  // 02

    static BSSaveDataSystemUtility* GetSingleton();  // callee at 0x159a8d0
};
static_assert(offsetof(BSSaveDataSystemUtility::Entry, unk18A) == 0x18A, "Entry::unk18A offset");
static_assert(sizeof(BSSaveDataSystemUtility::Entry) == 0x1A0, "Entry size");

// Partial view.
class BGSSaveLoadStatsMap
{
public:
    static void OutputSaveLoadStats(const char* apSaveFileName, std::uint32_t auiOutputStats);  // callee at 0x633440
};

std::uint32_t Functioneb1380(const BSFixedString* a_text);  // callee at 0xeb1380
void          Function627b20();                             // callee at 0x627b20

extern const char* characterSavesFolder2077cd8;  // rva: 0x2077cd8
extern bool         g_flag20b5500;               // rva: 0x20b5500
extern std::int32_t g_unk20b5548;                // rva: 0x20b5548
extern const char   g_backupSuffix190b058[];     // rva: 0x190b058

namespace bgs
{
    namespace saveload
    {
        // A queued save or load job.
        class Request : public BSIntrusiveRefCounted
        {
        public:
            Request(std::uint32_t a_flags, std::uint32_t a_arg2);  // callee at 0x632b30
            virtual ~Request();                                    // 00

            std::int32_t  unk0C;  // 0C
            std::uint32_t unk10;  // 10
        };
        static_assert(sizeof(Request) == 0x18, "Request size");

        // The job that follows a finished save.
        class SaveOperationRequest : public Request
        {
        public:
            // Copies the name and the description of the job.
            SaveOperationRequest(const BSFixedString& a_name, const Obj159b3b0& a_job) :
                Request(0x40000004, 1), name(a_name.value), job(a_job), unk148(0)
            {
            }
            ~SaveOperationRequest() override;  // 00

            BSStaticStringT<260> name;    // 018
            Obj159b3b0           job;     // 130
            std::uint64_t        unk148;  // 148
        };
        static_assert(sizeof(SaveOperationRequest) == 0x150, "SaveOperationRequest size");

        // The job that reads an opened save.
        class LoadRequest : public Request
        {
        public:
            LoadRequest(std::unique_ptr<SaveFile626380>& a_file, std::uint32_t a_id, bool a_active, bool a_urgent);  // callee at 0x62b950
            ~LoadRequest() override;  // 00

            SaveFile626380* file;    // 18
            std::uint32_t   id;      // 20
            bool            active;  // 24
            bool            urgent;  // 25
        };
        static_assert(sizeof(LoadRequest) == 0x28, "LoadRequest size");
    }
}

// Hands messages from one thread to another. Partial view.
template <class T>
class BSTMessageQueue
{
public:
    virtual ~BSTMessageQueue();      // 00
    virtual bool Push(T* a_obj);     // 01
};

class BGSSaveLoadFileEntry;

// Keeps the list of saves and works through the requests to save and load.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 000
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 008
    public BSTEventSource<BGSSaveLoadManagerEvent>,           // 018
    public BSTEventSink<BSSystemEvent>                        // 010
{
public:
    // The thread that works through the requests handed to it.
    class Thread : public BSThread
    {
    public:
        void sub_14058C2E0(BSTSmartPointer<bgs::saveload::Request>* a_request);  // callee at 0x62a160

        bool                                                     isRunnning;                   // 50
        bool                                                     isBusy;                       // 51
        void*                                                    haveTask;                     // 58
        BSTMessageQueue<BSTSmartPointer<bgs::saveload::Request>> asyncSaveLoadOperationQueue;  // 60
        std::uint64_t                                            unk68[0xB];                   // 68; the storage of the queue
    };
    static_assert(sizeof(Thread) == 0xC0, "BGSSaveLoadManager::Thread size");

    // guess: tells one character's saves from another's.
    struct CharacterKey
    {
        std::uint32_t characterID;  // 00
        std::uint32_t isModded;     // 04
    };

    // What is counted for one character. Partial view.
    struct SaveEntry
    {
        CharacterKey  character;        // 00
        std::uint32_t manualSaveCount;  // 08
    };

    BSEventNotifyControl ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_eventSource) override;  // compared: 0x626380
    BSEventNotifyControl ProcessEvent(const RaceSexMenuEvent::NameChangedEvent* a_event, BSTEventSource<RaceSexMenuEvent::NameChangedEvent>* a_eventSource) override;  // 0x6269b0
    BSEventNotifyControl ProcessEvent(const BSSystemEvent* a_event, BSTEventSource<BSSystemEvent>* a_eventSource) override;  // 0x626ab0

    void                  RotateSaveBackups(SaveFile626380* a_save, bool a_backup);
    void                  sub_140588740(const CharacterKey& a_key);                 // callee at 0x6245d0
    void                  sub_140588F20(const char* a_name, std::int32_t a_value);   // callee at 0x624d70
    BGSSaveLoadFileEntry* Function629280(const BSSaveDataSystemUtility::Entry* a_file, BSTArray<BGSSaveLoadFileEntry*>* a_list, std::int32_t a_arg3);  // callee at 0x629280
    SaveEntry*            Function629e70(const CharacterKey& a_key);                 // callee at 0x629e70

    // A request whose unk0C field is negative goes to the queue; any other goes to the thread.
    void Function6259e0(BSTSmartPointer<bgs::saveload::Request>& a_request)
    {
        if (a_request->unk0C < 0) {
            unk370.Push(&a_request);
        } else {
            thread.sub_14058C2E0(&a_request);
        }
    }

    std::uint64_t                                         unk070[0xC];       // 070
    CharacterKey                                          currentCharacter;  // 0D0
    CharacterKey                                          displayCharacter;  // 0D8
    std::uint64_t                                         unk0E0[4];         // 0E0
    BSTArray<BGSSaveLoadFileEntry*>                       saveGameList;      // 100
    std::uint8_t                                          unk118;            // 118
    std::uint32_t                                         saveCount;         // 11C
    std::uint64_t                                         unk120;            // 120
    std::uint64_t                                         tickCount;         // 128
    std::uint64_t                                         unk130[0x39];      // 130
    Thread                                                thread;            // 2F8
    BSTMessageQueue<BSTSmartPointer<bgs::saveload::Request>> unk370;         // 3B8
    std::uint64_t                                         unk3C0[0xB];       // 3C0
};
static_assert(offsetof(BGSSaveLoadManager, currentCharacter) == 0xD0, "BGSSaveLoadManager::currentCharacter offset");
static_assert(offsetof(BGSSaveLoadManager, tickCount) == 0x128, "BGSSaveLoadManager::tickCount offset");
static_assert(offsetof(BGSSaveLoadManager, thread) == 0x2F8, "BGSSaveLoadManager::thread offset");
static_assert(offsetof(BGSSaveLoadManager, unk370) == 0x3B8, "BGSSaveLoadManager::unk370 offset");
static_assert(sizeof(BGSSaveLoadManager) == 0x418, "BGSSaveLoadManager size");
