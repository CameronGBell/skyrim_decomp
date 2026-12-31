// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names; merged units of this project; the task's FNV sibling pointer list was read, which names no method of this function, and nothing was taken from it; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:126 resembles QueuedFile::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_5_f4_mbsscraparray-bstarray.cpp:312 resembles QueuedFile::IncRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:190 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none in this unit; the shared headers it includes name their own.
// TES, BGSAddonNode, BGSSoundDescriptorForm, BSAutoQueuedResourceCollection, TESModelDB, TESModelDB::TESQueuedHandles: EXE_RTTI
// TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// TESModel: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// TESModelTextureSwap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; through skyrim_shared/forms/TESForm_6b3a20.h
// BGSAddonNode::index, BGSAddonNode::sound, BGSAddonNode::data, ADDON_DATA, ADDON_DATA::masterParticleCap, ADDON_DATA::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSModelDB, BSModelDB::DBTraits, BSModelDB::DBTraits::ArgsType, ArgsType::LODmult, ArgsType::texLoadLevel, ArgsType::unk8, ArgsType::unk9, ArgsType::unkA, ArgsType::postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::PreloadEssentialAddonNodes, TES::queuedFaceGenAddonHandle, QueuedFile, TESDataHandler::GetAddonNode, TESDataHandler::singleton, QueuedFile::BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler, TESDataHandler::entries, TESDataHandler::unkD30, TESDataHandler::entryCount, TESDataHandler::unk0000: GUESS(low); the member names follow the merged unit TESDataHandler_1ba9d0
// QueuedFile::references, QueuedFile::gap0C, QueuedFile::gap10, QueuedFile::gap18, QueuedFile::IncRef, QueuedFile::DecRef, TaskPointer, TaskPointer::ptr, TaskPointer::get, a_priority, a_parent: GUESS(low)
// BSAutoQueuedResourceCollection::handles, BSAutoQueuedResourceCollection::parent, BSAutoQueuedResourceCollection::priority, BSAutoQueuedResourceCollection::GetHandles: GUESS(low)
// TESModelDB::TESQueuedHandles::QueueModel1d1790, RequestModel1eb580, BGSAddonNode::Function25bc00, a_model, a_owner, a_context, a_args, position, a_root: GUESS(low)
// AddonFlag, AddonFlag::kLoadDirect, AddonFlag::kEssential, g_tls_0x5d4, TES::unk000: GUESS(low)
#pragma once

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "../skyrim_shared/forms/TESForm_6b3a20.h"

// A thread-local value handed to every model request of this function.
extern __declspec(thread) std::uint32_t g_tls_0x5d4;

// A queued file load; the count at 08 is changed only through the interlocked intrinsics.
class QueuedFile
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    QueuedFile(std::uint32_t a_priority, QueuedFile* a_parent);
    virtual ~QueuedFile();

    // Other threads hold references too, so the count changes atomically.
    void IncRef() { _InterlockedIncrement(&references); }
    // Returns the count left after this holder lets go, changed atomically.
    long DecRef() { return _InterlockedDecrement(&references); }

    void BeginProcessing();

    // volatile: changed only through the interlocked intrinsics
    volatile long references;  // 08
    std::uint32_t gap0C;       // 0C
    std::uint64_t gap10;       // 10
    std::uint8_t  gap18[0x20];  // 18
};
static_assert(0x38 == sizeof(QueuedFile), "a queued load task is 56 bytes");

// Holds one reference to a queued task; the last holder deletes it.
template <class T>
class TaskPointer
{
public:
    TaskPointer() : ptr(nullptr) {}

    ~TaskPointer()
    {
        T* held = ptr;
        if (held) {
            const long remaining = held->DecRef();
            if (remaining == 0) {
                delete held;
            }
        }
    }

    TaskPointer& operator=(T* a_task)
    {
        T* old = ptr;
        if (old != a_task) {
            if (a_task) {
                a_task->IncRef();
            }
            ptr = a_task;
            if (old) {
                const long remaining = old->DecRef();
                if (remaining == 0) {
                    delete old;
                }
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class TESModel;

class BSModelDB
{
public:
    class DBTraits
    {
    public:
        // How one model is to be loaded.
        struct ArgsType
        {
            // 00
            std::uint32_t LODmult;
            // 04
            std::uint32_t texLoadLevel;
            // 08
            bool unk8;
            bool unk9;
            bool unkA;
            bool postProcess;
        };
        static_assert(0xC == sizeof(ArgsType), "twelve bytes of model load arguments");
    };
};

namespace TESModelDB
{
    // A batch of model requests that is processed as one queued file.
    class TESQueuedHandles : public QueuedFile
    {
    public:
        void QueueModel1d1790(TESModel* a_model, BSModelDB::DBTraits::ArgsType* a_args);
    };
}

// Collects queued requests and starts processing them when it goes out of scope.
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    BSAutoQueuedResourceCollection(QueuedFile* a_parent, std::uint32_t a_priority) :
        parent(a_parent),
        priority(a_priority)
    {
    }

    virtual ~BSAutoQueuedResourceCollection()
    {
        if (handles) {
            handles->BeginProcessing();
        }
    }

    // Creates the batch on first use.
    TaskPointer<T>& GetHandles();

    TaskPointer<T> handles;    // 08
    QueuedFile*    parent;     // 10
    std::uint32_t  priority;   // 18
};
static_assert(sizeof(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>) == 0x20, "collection size");

void RequestModel1eb580(TESModel* a_model, QueuedFile* a_owner, std::uint32_t a_context);

static_assert(sizeof(TESBoundObject) == 0x30, "bound object size");

static_assert(sizeof(TESModelTextureSwap) == 0x38, "model with texture swaps size");

// Bits of ADDON_DATA::flags.
enum AddonFlag : std::uint8_t
{
    kLoadDirect = 1 << 0,
    kEssential = 1 << 1
};

class BGSSoundDescriptorForm;

// The data record of an addon node.
struct ADDON_DATA
{
    // 0
    std::uint16_t masterParticleCap;
    // 2
    std::uint8_t flags;
};

class BGSAddonNode : public TESBoundObject, public TESModelTextureSwap
{
public:
    // Type of a_root is not known; the caller passes null.
    void Function25bc00(void* a_root);

    // 68
    std::uint32_t index;
    // 70
    BGSSoundDescriptorForm* sound;
    // 78
    ADDON_DATA    data;
};
static_assert(offsetof(BGSAddonNode, data) == 0x78, "addon data offset");
static_assert(sizeof(BGSAddonNode) == 0x80, "addon node size");

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    BGSAddonNode* GetAddonNode(std::uint32_t position);

    std::uint8_t   unk0000[0xD28];  // 0000
    BGSAddonNode** entries;         // 0D28
    std::uint16_t  unkD30;          // 0D30
    std::uint16_t  entryCount;      // 0D32
};
static_assert(offsetof(TESDataHandler, entryCount) == 0xD32, "addon node count offset");

class TES
{
public:
    void PreloadEssentialAddonNodes();

    std::uint8_t unk000[0x160];  // 000
    // 160
    TaskPointer<QueuedFile> queuedFaceGenAddonHandle;
};
static_assert(offsetof(TES, queuedFaceGenAddonHandle) == 0x160, "face gen addon handle offset");
