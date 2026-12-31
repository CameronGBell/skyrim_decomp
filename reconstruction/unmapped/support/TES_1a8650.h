// Source exposure: mixed (the run-time type information of the pinned image; CrashLogger PDB names; community headers; the pinned image listing; the merged bsmain/TES_1a4170.cpp; an FO4 PDB name via the shared AutoMemContext header; bscore/MemoryManager.h, gamebryo/nimain/NiPointer.h and bscore/AutoMemContext.h, labelled there; sibling bodies named by the origin check only, not opened).
// Code origin: written from the pinned image listing, except the bodies listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TES::CreateTextureImage, from the merged bsmain/TES_1a4170.cpp
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer.h, labelled there
// _InterlockedIncrement, _InterlockedDecrement: compiler intrinsics of intrin.h, which the included NiPointer.h uses too
// BSTSmartPointer::~BSTSmartPointer, BSTSmartPointer::operator=, BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection: GUESS(low); the origin check reports a similar sibling body for each, not opened; nothing was adapted from it
// unk55, unk000, unk170, object, old, held, get, size, block, count, i, kBloodEffectsMemoryContext, kBloodEffectsPriority, kTexturePathSize, kLocalStorage, parent, DB, Traits, SIZE, modelPath, models, args, parentTask, taskPriority, path, texture, loaded, context, handles, arg3, arg5, noCache, flag1, flag2, flag3, flag4, buffer, format: GUESS(low)
// BSTask, IOTask, QueuedFile, BSQueuedResourceCollectionBase, BSQueuedResourceCollection, BSAutoQueuedResourceCollection, BSResource, BSResource::EntryDB, BSResource::IEntryDB, BSResource::IEntryDB::PostFlushNotify, BSModelDB, BSModelDB::DBTraits, BSModelDB::QueuedHandles, TESModelDB, TESModelDB::TESQueuedHandles: EXE_RTTI
// TES::PreloadBloodEffects, TES::CreateTextureImage, QueuedFile::QueuedFile, TES::bloodDecalTexture, TES::queuedBloodSprayWaterSplashHandle, QueuedFile::BeginProcessing, BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase, sprintf_s: CRASHLOGGER_PDB(59818@2026.10.24)
// TES, NiSourceTexture, BSTSmartPointer, BSTArrayBase, BSTSmallArrayHeapAllocator, BSModelDB::DBTraits::ArgsType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTask::IncRef, BSTask::DecRef, BSTask::taskRefs, BSTask::data0C, BSTask::data10, QueuedFile::data18, BSQueuedResourceCollectionBase::unk40, BSQueuedResourceCollectionBase::unk48, BSQueuedResourceCollectionBase::unk50, BSQueuedResourceCollectionBase::unk54, BSQueuedResourceCollectionBase::unk56: GUESS(low)
// BSTSmartPointer::ptr, BSTSmallArrayHeapAllocator::capacityAndFlag, BSTSmallArrayHeapAllocator::storage, QueuedEntry, QueuedEntry::unk00, QueuedEntry::unk08, BSQueuedResourceCollection::entries, BSQueuedResourceCollection::EntryArray: GUESS(low)
// BSAutoQueuedResourceCollection::Queue, BSAutoQueuedResourceCollection::collection, BSAutoQueuedResourceCollection::priority, BSModelDB::QueuedHandles::QueueModel, ArgsType::unk00, ArgsType::unk04, ArgsType::unk08, ArgsType::unk09, ArgsType::unk0A, ArgsType::unk0B, PostFlushNotify::Slot00: GUESS(low)
// Functionfd39a0, g_bloodSprayModel20a66b0, g_waterSplashModel20a94e8, g_bloodDecalTexture20a66f8, g_texturePathFormat17f41f0, g_dataFolder17f41e4, g_texturesFolder17f41d8: GUESS(low)
// AutoMemContext: SYMBOLS(fo4-pdb); declared in the shared header bscore/AutoMemContext.h, which carries its own labels
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401a0000_6_f4.cpp:129 resembles BSTSmartPointer::operator= (by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (by the origin check; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiPointer.h"

// The global sized release that a failed task construction calls; not compared here.
void operator delete(void* block, std::size_t size);

// Holds one reference to a shared task object.
// RULE-EXCEPTION: R1, bscore/BSTSmartPointer.h has neither the default constructor nor the assignment used here.
template <class T>
class BSTSmartPointer
{
public:
    // Starts with no object held.
    BSTSmartPointer() : ptr(nullptr) {}

    // Gives the reference back and deletes the object when it was the last one.
    ~BSTSmartPointer()
    {
        T* held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Takes a reference to the new object, then gives back the one that was held.
    BSTSmartPointer& operator=(T* object)
    {
        T* old = ptr;
        if (old != object) {
            if (object) {
                object->IncRef();
            }
            ptr = object;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }

    // Tells whether an object is held.
    explicit operator bool() const { return ptr != nullptr; }
    // The held object.
    T* get() const { return ptr; }
    // Access to the held object.
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

// The reference-counted base of the engine's background tasks.
class BSTask
{
public:
    // Takes the memory of a task from the memory manager.
    // throw(): when the memory manager gives no block, new returns null and runs no constructor.
    static void* operator new(std::size_t size) throw()
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    virtual ~BSTask();

    // Takes one more reference.
    void IncRef()
    {
        // Counts are changed atomically across task threads.
        _InterlockedIncrement(&taskRefs);
    }

    // Gives one reference back and tells how many are left.
    long DecRef()
    {
        // Counts are changed atomically across task threads.
        const long count = _InterlockedDecrement(&taskRefs);
        return count;
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long taskRefs;  // 08
    std::uint32_t data0C;    // 0C
    std::uint64_t data10;    // 10
};
static_assert(0x18 == sizeof(BSTask), "the task base");

class IOTask : public BSTask
{
public:
    ~IOTask() override;
};

// A file task that the loader queues and processes in the background.
class QueuedFile : public IOTask
{
public:
    // callees at 0xfc7900 and 0xfc7a60, not compared here
    QueuedFile(std::uint32_t priority, QueuedFile* parent);
    ~QueuedFile() override;

    void BeginProcessing();

    std::uint8_t data18[0x20];  // 18
};
static_assert(0x38 == sizeof(QueuedFile), "a queued file task");

namespace BSResource
{
    class IEntryDB
    {
    public:
        // Told when an entry database has flushed.
        class PostFlushNotify
        {
        public:
            virtual void Slot00();  // 00
        };
    };

    template <class Traits>
    class EntryDB;
}

namespace BSModelDB
{
    struct DBTraits
    {
        // The options one model request is queued with.
        struct ArgsType
        {
            std::uint32_t unk00 = 0;     // 00
            std::uint32_t unk04 = 3;     // 04
            bool          unk08 = true;  // 08
            bool          unk09 = false; // 09
            bool          unk0A = true;  // 0A
            bool          unk0B = true;  // 0B
        };
    };
}
static_assert(0xC == sizeof(BSModelDB::DBTraits::ArgsType), "the model request options");

// The base of the task collections that queue several resources under one parent task.
class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    // callee at 0xfc8380, not compared here
    BSQueuedResourceCollectionBase(std::uint32_t priority, QueuedFile* parent);
    ~BSQueuedResourceCollectionBase() override;

    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint32_t unk50;  // 50
    std::uint8_t  unk54;  // 54
    std::uint8_t  unk55;  // 55
    std::uint16_t unk56;  // 56
};
static_assert(0x58 == sizeof(BSQueuedResourceCollectionBase), "the collection base");

// The element count of an engine array.
class BSTArrayBase
{
public:
    // callee at 0xce0970, not compared here
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t count;  // 00
};

// Array storage with room for a few elements inside the owner, moving to the heap when it grows.
template <std::uint32_t SIZE>
class BSTSmallArrayHeapAllocator
{
public:
    // the top bit marks storage that still sits inside the owner
    static constexpr std::uint32_t kLocalStorage = 0x80000000;

    // Starts on the storage inside the owner.
    BSTSmallArrayHeapAllocator() : capacityAndFlag(kLocalStorage) {}

    std::uint32_t capacityAndFlag;           // 00
    std::uint64_t storage[SIZE / 8];         // 08
};

struct QueuedEntry
{
    void* unk00;  // 00
    void* unk08;  // 08
};

template <class DB, std::uint32_t N>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
public:
    class EntryArray : public BSTSmallArrayHeapAllocator<N * sizeof(QueuedEntry)>, public BSTArrayBase
    {
    public:
        ~EntryArray();
    };

    // Passes the priority and the parent task to the base.
    BSQueuedResourceCollection(std::uint32_t priority, QueuedFile* parent) : BSQueuedResourceCollectionBase(priority, parent) {}
    ~BSQueuedResourceCollection() override;

    // 58
    EntryArray entries;
};

namespace BSModelDB
{
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        // Passes the priority and the parent task to the collection.
        QueuedHandles(std::uint32_t priority, QueuedFile* parent) : BSQueuedResourceCollection(priority, parent) {}
        ~QueuedHandles() override;

        // callee at 0xfc98c0, not compared here
        void QueueModel(const char* modelPath, const DBTraits::ArgsType& args);
    };
}
static_assert(0x58 == offsetof(BSModelDB::QueuedHandles, entries), "the queued entries");
static_assert(0x88 == sizeof(BSModelDB::QueuedHandles), "the queued model handles");

namespace TESModelDB
{
    class TESQueuedHandles : public BSModelDB::QueuedHandles
    {
    public:
        // Passes the priority and the parent task to the base.
        TESQueuedHandles(std::uint32_t priority, QueuedFile* parent) : QueuedHandles(priority, parent) {}
        ~TESQueuedHandles() override;
    };
}

// Creates its collection on the first request and starts it when the scope ends.
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    // Keeps the parent task and the priority for the collection it creates later.
    BSAutoQueuedResourceCollection(QueuedFile* parentTask, std::uint32_t taskPriority) :
        parent(parentTask),
        priority(taskPriority)
    {}

    // Starts the collection, if one was made.
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (collection) {
            collection->BeginProcessing();
        }
    }

    // Queues one model, creating the collection on the first call.
    void Queue(const char* const& modelPath, const BSModelDB::DBTraits::ArgsType& args)
    {
        if (!collection) {
            collection = new T(priority, parent);
        }
        collection->QueueModel(modelPath, args);
    }

    BSTSmartPointer<T> collection;  // 08
    QueuedFile*        parent;      // 10
    std::uint32_t      priority;    // 18
};

class NiSourceTexture : public NiRefObject
{
public:
    ~NiSourceTexture() override;
};

// callee at 0xfd39a0, not compared here
std::int32_t Functionfd39a0(
    const char* path,
    NiPointer<NiSourceTexture>& texture,
    bool flag1,
    bool flag2,
    std::uint32_t arg5,
    bool flag3,
    bool flag4);

// callee at 0x118990, not compared here; declared directly, not through <cstdio>, whose C++ sprintf_s is an inline wrapper
extern "C" int sprintf_s(char* buffer, std::size_t size, const char* format, ...);

// Model and texture paths the blood effects load.
extern const char* g_bloodSprayModel20a66b0;
extern const char* g_waterSplashModel20a94e8;
extern const char* g_bloodDecalTexture20a66f8;
// Pieces of the texture path.
extern const char g_texturePathFormat17f41f0[];
extern const char g_dataFolder17f41e4[];
extern const char g_texturesFolder17f41d8[];

// RULE-EXCEPTION: R1, partial view: the merged TES class of bsmain does not name the two members used here.
class TES
{
public:
    // memory context the preload runs under
    static constexpr std::uint32_t kBloodEffectsMemoryContext = 0x5F;
    // queue priority of the preload tasks
    static constexpr std::uint32_t kBloodEffectsPriority = 5;
    // room for the path of the blood decal texture
    static constexpr std::size_t kTexturePathSize = 0x104;

    // Once per game: queues the blood spray and water splash models under one parent task, then loads the blood
    // decal texture when one is named.
    void PreloadBloodEffects();  // compared: 0x1a8650

    // Clears the output texture, then loads the named texture into it unless the load fails.
    // inline: the compared PreloadBloodEffects contains it; the separate copy, at 0x1a44d0, is compared by the
    // merged unit in bsmain. arg3 is not read.
    void CreateTextureImage(const char* path, NiPointer<NiSourceTexture>& texture, bool arg3, bool noCache)
    {
        texture = static_cast<NiSourceTexture*>(nullptr);
        NiPointer<NiSourceTexture> loaded;
        if (Functionfd39a0(path, loaded, !noCache, false, 3, false, false) == 0) {
            texture = loaded;
        }
    }

    std::uint8_t                unk000[0x168];
    // 168
    NiPointer<NiSourceTexture>  bloodDecalTexture;
    std::uint64_t               unk170;
    // 178
    BSTSmartPointer<QueuedFile> queuedBloodSprayWaterSplashHandle;
};
static_assert(0x168 == offsetof(TES, bloodDecalTexture), "the blood decal texture");
static_assert(0x178 == offsetof(TES, queuedBloodSprayWaterSplashHandle), "the blood effect model task");
