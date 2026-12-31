// Source exposure: mixed (the pinned image listing and its RTTI; CommonLibSSE-NG declarations; CrashLogger PDB names and layout sizes; merged units of this project; sibling decompilations named only through the origin check's resemblance report, not opened).
// Code origin: original reconstruction from the pinned image listing; the queued file, its holder and the collection follow the merged unit bsmain/TES_1a83d0; names as labelled below
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409d40d0.cpp:126 resembles QueuedFile::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_5_f4_mbsscraparray-bstarray.cpp:312 resembles QueuedFile::IncRef (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_0_f4.cpp:190 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fce50.cpp:812 resembles iterator::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401fce50.cpp:814 resembles iterator::operator++ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:64 resembles BSTArray::begin (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ba0000_6_o2.cpp:66 resembles BSTArray::end (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this unit; QueuedFile, TaskPointer and BSAutoQueuedResourceCollection repeat the merged bsmain/TES_1a83d0.h; the shared headers it includes name their own. The header's BSTArray::begin follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:489 (MIT); BSTArray::end follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:493 (MIT); those bodies were not opened.
// Labels: v2
// TES, QueuedFile, BSAutoQueuedResourceCollection, TESModelDB, TESModelDB::TESQueuedHandles: EXE_RTTI
// BGSBodyPartData, BGSPreloadable, BaseFormComponent, TESForm, TESModel, TESObjectWEAP, TESBoundObject, TESFullName, TESModelTextureSwap, TESIcon, TESEnchantableForm, TESValueForm, TESWeightForm, TESAttackDamageForm, BGSDestructibleObjectForm, BGSEquipType, BSTArray, BSTArray::data, BSTArray::capacity, BSTArray::size, BSTArray::empty, BSTArray::begin, BSTArray::end, BSTArray::iterator, TESDataHandler::formArrays, TESDataHandler::objectList, TESObjectList, FormType, FormType::BodyPartData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::PreloadBodyPartData, TES::queuedFormDataHandle, TES::unk070, TESDataHandler::singleton, QueuedFile::BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedFile::references, QueuedFile::gap0C, QueuedFile::gap10, QueuedFile::gap18, QueuedFile::IncRef, QueuedFile::DecRef, TaskPointer, TaskPointer::ptr, TaskPointer::get, BSAutoQueuedResourceCollection::handles, BSAutoQueuedResourceCollection::parent, BSAutoQueuedResourceCollection::priority, BGSPreloadable::QueueModels, TESDataHandler::GetBodyPartData, TESDataHandler::unk000, g_weapon31df2c0, kFormDataPriority, kFormDataMemoryContext, BSTArray::unk0C, BSTArray::unk14, TES::unk078, unk08, priority, parent, collection, part, held, old, task, remaining, other, BSTArray::iterator::element: GUESS(low)
#pragma once

#include "../../../../reconstruction/bscore/AutoMemContext.h"
#include "../../../../reconstruction/bscore/MemoryManager.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// A queued file load; the count at 08 is changed only through the interlocked intrinsics.
class QueuedFile
{
public:
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }

    QueuedFile(std::uint32_t priority, QueuedFile* parent);
    virtual ~QueuedFile();

    // Other threads hold references too, so the count changes atomically.
    void IncRef() { _InterlockedIncrement(&references); }
    // Returns the count left after this holder lets go, changed atomically.
    long DecRef() { return _InterlockedDecrement(&references); }

    // callee at 0xfc7a60, not compared here
    void BeginProcessing();

    // volatile: changed only through the interlocked intrinsics
    volatile long references;
    std::uint32_t gap0C;
    std::uint64_t gap10;
    std::uint8_t  gap18[0x20];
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

    TaskPointer& operator=(T* task)
    {
        T* old = ptr;
        if (old != task) {
            if (task) {
                task->IncRef();
            }
            ptr = task;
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

    T* ptr;
};

namespace TESModelDB
{
    // A batch of model requests that is processed as one queued file.
    class TESQueuedHandles : public QueuedFile
    {
    };
}

// Collects queued requests and starts processing them when it goes out of scope.
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    BSAutoQueuedResourceCollection(QueuedFile* parentFile, std::uint32_t requestPriority) :
        parent(parentFile),
        priority(requestPriority)
    {
    }

    virtual ~BSAutoQueuedResourceCollection()
    {
        if (handles) {
            handles->BeginProcessing();
        }
    }

    TaskPointer<T> handles;
    // 10
    QueuedFile*    parent;
    std::uint32_t  priority;
};
static_assert(0x20 == sizeof(BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>), "collection size");

using ModelCollection = BSAutoQueuedResourceCollection<TESModelDB::TESQueuedHandles>;

// The form component that queues the models a form needs.
class BaseFormComponent
{
public:
    virtual ~BaseFormComponent();
    virtual void InitializeDataComponent() = 0;
    virtual void ClearDataComponent() = 0;
    virtual void CopyComponent(BaseFormComponent* source);
};

class BGSPreloadable : public BaseFormComponent
{
public:
    // slot 4: queues the form's models into the collection
    virtual void QueueModels(ModelCollection* collection, std::uint32_t priority, QueuedFile* parent) = 0;
};
static_assert(0x8 == sizeof(BGSPreloadable), "the preload component");

// Stand-ins for the other bases of the two preloaded form classes; only their sizes matter here.
class TESForm
{
public:
    virtual ~TESForm();
    std::uint8_t unk08[0x18];
};
static_assert(0x20 == sizeof(TESForm), "the form base");

class TESModel
{
public:
    virtual ~TESModel();
    std::uint8_t unk08[0x20];
};
static_assert(0x28 == sizeof(TESModel), "the model component");

class BGSBodyPartData : public TESForm, public TESModel, public BGSPreloadable
{
public:
    std::uint8_t unk050[0x38];
};
static_assert(0x88 == sizeof(BGSBodyPartData), "the body part data form");

class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];
};
static_assert(0x30 == sizeof(TESBoundObject), "the bound object base");

class TESFullName
{
public:
    virtual ~TESFullName();
    std::uint8_t unk08[0x8];
};

class TESModelTextureSwap : public TESModel
{
public:
    std::uint8_t unk28[0x10];
};
static_assert(0x38 == sizeof(TESModelTextureSwap), "the model with texture swaps");

class TESIcon
{
public:
    virtual ~TESIcon();
    std::uint8_t unk08[0x8];
};

class TESEnchantableForm
{
public:
    virtual ~TESEnchantableForm();
    std::uint8_t unk08[0x10];
};

class TESValueForm
{
public:
    virtual ~TESValueForm();
    std::uint8_t unk08[0x8];
};

class TESWeightForm
{
public:
    virtual ~TESWeightForm();
    std::uint8_t unk08[0x8];
};

class TESAttackDamageForm
{
public:
    virtual ~TESAttackDamageForm();
    std::uint8_t unk08[0x8];
};

class BGSDestructibleObjectForm
{
public:
    virtual ~BGSDestructibleObjectForm();
    std::uint8_t unk08[0x8];
};

class BGSEquipType
{
public:
    virtual ~BGSEquipType();
    std::uint8_t unk08[0x8];
};

class TESObjectWEAP :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public TESEnchantableForm,
    public TESValueForm,
    public TESWeightForm,
    public TESAttackDamageForm,
    public BGSDestructibleObjectForm,
    public BGSEquipType,
    public BGSPreloadable
{
};

// The growable array: heap pointer, capacity, element count.
template <class T>
class BSTArray
{
public:
    // Walks the elements in place.
    struct iterator
    {
        T& operator*() const { return *element; }
        iterator& operator++()
        {
            ++element;
            return *this;
        }
        bool operator!=(const iterator& other) const { return element != other.element; }

        T* element;
    };

    bool empty() const { return size == 0; }
    // An empty array walks from and to null.
    iterator begin() { return iterator{ empty() ? nullptr : data }; }
    iterator end() { return iterator{ empty() ? nullptr : data + size }; }

    T*            data;
    std::uint32_t capacity;
    std::uint32_t unk0C;
    // 10
    std::uint32_t size;
    std::uint32_t unk14;
};
static_assert(0x18 == sizeof(BSTArray<void*>), "one growable array");

class TESObjectList;

enum class FormType : std::uint8_t
{
    BodyPartData = 0x5D
};

class TESDataHandler
{
public:
    static TESDataHandler* singleton;

    // The data handler keeps one array per form type.
    BSTArray<TESForm*>& GetBodyPartData() { return formArrays[static_cast<std::size_t>(FormType::BodyPartData)]; }

    std::uint64_t      unk000;
    TESObjectList*     objectList;
    // 10, one array per form type
    BSTArray<TESForm*> formArrays[0x8A];
};
static_assert(0x8C8 == offsetof(TESDataHandler, formArrays) + 0x5D * sizeof(BSTArray<TESForm*>), "the body part data forms");

// Guess: a weapon form whose models are queued with the body parts.
extern TESObjectWEAP* g_weapon31df2c0;

class TES
{
public:
    // Guess: the memory context and the queue priority of the form data preload.
    static constexpr std::uint32_t kFormDataMemoryContext = 0x5F;
    static constexpr std::uint32_t kFormDataPriority = 5;

    void PreloadBodyPartData();  // compared: 0x1a8ab0

    std::uint8_t            unk000[0x170];
    // 170
    TaskPointer<QueuedFile> queuedFormDataHandle;
};
static_assert(0x170 == offsetof(TES, queuedFormDataHandle), "the form data queue");
