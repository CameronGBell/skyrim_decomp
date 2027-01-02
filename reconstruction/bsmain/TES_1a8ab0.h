// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the executable's run-time type information; merged units of this project; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: IncRefCount and DecRefCount from the merged bssystem/BSQueuedResourceCollection_194880.h; the constructor and the destructor of BSAutoQueuedResourceCollection from the merged bssystem/BSAutoQueuedResourceCollection_262530.h (both CC0-1.0 sibling bodies there, cited below)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178 (DecRefCount), src/f4staging/f4blk_1404c0000_3_f4.cpp:634 (IncRefCount) and :647 (BSAutoQueuedResourceCollection); through the two merged headers
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400f0000_d_f4.cpp:319 is the related TES::PreloadForms (opened after drafting; it loads one form and no list; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:126 resembles QueuedFile::operator new (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f2.cpp:137 resembles IOTask::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:80 resembles IOTask::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TES, TES::PreloadBodyPartData, queuedFormDataHandle, TESDataHandler, QueuedFile::BeginProcessing, threadDepthMarker, dependency, children, QueuedFile::state: CRASHLOGGER_PDB(59818@2026.10.24); TES and TESDataHandler are partial views, the bases of TES are those of the run-time type information
// BSTask, IOTask, QueuedFile, TESModelDB::TESQueuedHandles, BSAutoQueuedResourceCollection, BGSBodyPartData, TESObjectWEAP: EXE_RTTI STANDIN; partial views, as in the merged skyrim/ai/ActorProcess_720740.h, which cannot be included beside the array used here
// BSTask::refCount: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BSTask::eState: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IncRefCount, DecRefCount, spCollection, pParent, ePriority, aePriority, apParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESValueForm, TESWeightForm, TESAttackDamageForm, value, weight, attackDamage, BGSBodyPart, BGSRagdoll, BGSBodyPartData::parts, ragdoll: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_unarmedWeapon31df2c0: GUESS(low); as in the merged unit skyrim_shared/refs/TESObjectREFR_866b20.h
// g_dataHandler219ded8: GUESS(low); the name most merged units use
// bodyPartData, taskData, Collection, count, a_priority, a_parent, a_size, unk070, kPreloadMemoryContext, kPreloadPriority, context, models, it, partData: GUESS(low)
// BSTSingletonExplicit, ICellAttachDetachEventSource, CellAttachDetachEvent, PositionPlayerEvent, ArchiveStreamOpenedEvent: EXE_RTTI; declared again because the merged ICellAttachDetachEventSource_95f9d0.h brings another array
// BSTEventSource, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, BSSpinLock, BSTArray, BSTEventSink, MemoryManager, NiPointer, TESForm, TESBoundObject, TESModel, BGSPreloadable and the other parts of the forms: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray_301750.h"
#include "bscore/BSTEventSink.h"
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPointer_194880.h"
#include "skyrim_shared/forms/TESBoundObject_262530.h"

class BGSBodyPart;
class BGSRagdoll;
struct CellAttachDetachEvent;
struct PositionPlayerEvent;

namespace BSResource
{
    struct ArchiveStreamOpenedEvent;
}

// The listeners of one kind of event.
template <class Event>
class BSTEventSource
{
public:
    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

// The base of the classes with one object that is made by name.
template <class T>
class BSTSingletonExplicit
{
};

// Tells its listeners when a cell comes or goes.
class ICellAttachDetachEventSource :
    public BSTSingletonExplicit<ICellAttachDetachEventSource>,
    public BSTEventSource<CellAttachDetachEvent>  // 08
{
public:
    virtual ~ICellAttachDetachEventSource();  // 00
};
static_assert(sizeof(ICellAttachDetachEventSource) == 0x60, "ICellAttachDetachEventSource size");

// A task for the task threads. Partial view: only its first virtual function is declared.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    long          refCount;  // 08
    std::uint32_t eState;    // 0C
    std::uint64_t taskData;  // 10
};
static_assert(sizeof(BSTask) == 0x18, "BSTask size");

// A task for the loader threads.
class IOTask : public BSTask
{
public:
    // Takes one more reference.
    void IncRefCount()
    {
        // other threads count references in the same word
        _InterlockedIncrement(&refCount);
    }

    // Gives one reference back; the last one deletes the task.
    void DecRefCount()
    {
        // other threads count references in the same word
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            delete this;
        }
    }
};

// A task that loads files and can be the parent of other loads.
class QueuedFile : public IOTask
{
public:
    QueuedFile(std::uint32_t a_priority, QueuedFile* a_parent);  // callee at 0xfc7900

    void BeginProcessing();  // callee at 0xfc7a60

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::int32_t threadDepthMarker;  // 18
    QueuedFile*  dependency;         // 20
    void*        children;           // 28
    std::int32_t state;              // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

namespace TESModelDB
{
    // The models one task brings in together. Partial view: the bases between it and the file task are left out.
    class TESQueuedHandles : public QueuedFile
    {
    };
}

// Makes a collection of queued resources when one is first needed and starts its load at the end of the scope.
template <class Collection>
class BSAutoQueuedResourceCollection
{
public:
    // Starts without a collection.
    BSAutoQueuedResourceCollection(std::uint32_t aePriority, QueuedFile* apParent) : pParent(apParent), ePriority(aePriority) {}

    // Starts the load.
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (spCollection) {
            spCollection->BeginProcessing();
        }
    }

    NiPointer<Collection> spCollection;  // 08
    QueuedFile*           pParent;       // 10
    std::uint32_t         ePriority;     // 18
};
static_assert(sizeof(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>) == 0x20, "BSAutoQueuedResourceCollection size");

// What an item is worth.
class TESValueForm : public BaseFormComponent
{
public:
    std::int32_t value;  // 08
};

// What an item weighs.
class TESWeightForm : public BaseFormComponent
{
public:
    float weight;  // 08
};

// What a hit with an item does.
class TESAttackDamageForm : public BaseFormComponent
{
public:
    std::uint16_t attackDamage;  // 08
};

// Partial view: the bases after the one for loading ahead and the members are left out.
class TESObjectWEAP :
    public TESBoundObject,             // 000
    public TESFullName,                // 030
    public TESModelTextureSwap,        // 040
    public TESIcon,                    // 078
    public TESEnchantableForm,         // 088
    public TESValueForm,               // 0A0
    public TESWeightForm,              // 0B0
    public TESAttackDamageForm,        // 0C0
    public BGSDestructibleObjectForm,  // 0D0
    public BGSEquipType,               // 0E0
    public BGSPreloadable              // 0F0
{
};

// The body parts of a race and what they break into.
class BGSBodyPartData :
    public TESForm,        // 00
    public TESModel,       // 20
    public BGSPreloadable  // 48
{
public:
    BGSBodyPart* parts[6];  // 50
    BGSRagdoll*  ragdoll;   // 80
};
static_assert(sizeof(BGSBodyPartData) == 0x88, "BGSBodyPartData size");

// The forms of the loaded game data. Partial view: only the list this unit walks.
class TESDataHandler
{
public:
    std::uint8_t               unk000[0x8C8];  // 000
    BSTArray<BGSBodyPartData*> bodyPartData;   // 8C8
};
static_assert(offsetof(TESDataHandler, bodyPartData) == 0x8C8, "TESDataHandler::bodyPartData offset");

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

extern TESObjectWEAP* g_unarmedWeapon31df2c0;  // rva: 0x31df2c0

// The loaded part of the world.
class TES :
    public ICellAttachDetachEventSource,                        // 000
    public BSTEventSink<BSResource::ArchiveStreamOpenedEvent>,  // 060
    public BSTEventSink<PositionPlayerEvent>                    // 068
{
public:
    void PreloadBodyPartData();  // compared: 0x1a8ab0

    std::uint8_t          unk070[0x100];         // 070
    NiPointer<QueuedFile> queuedFormDataHandle;  // 170
};
static_assert(offsetof(TES, queuedFormDataHandle) == 0x170, "TES::queuedFormDataHandle offset");
