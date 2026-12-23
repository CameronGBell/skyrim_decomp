// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAutoQueuedResourceCollection, AnimationSystemUtils::TESModelAndAnimationHandles, BShkbHkxDB::QueuedHandles, TESModelDB::TESQueuedHandles, BSTextureDB::QueuedHandles, BSFaceGenDB::TRI::QueuedHandles: EXE_RTTI; the template arguments are declared only
// QueuedLoad, QueuedLoad::~QueuedLoad: GUESS(low) STANDIN; the class is QueuedFile, whose declaration in QueuedFile_fc7a60.h has no typed count
// QueuedLoad::BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount, unk0C, QueuedFilePtr, QueuedFilePtr::file, BSAutoQueuedResourceCollection::queuedFile, BSAutoQueuedResourceCollection::unk10: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

namespace AnimationSystemUtils
{
    class TESModelAndAnimationHandles;
}
namespace BShkbHkxDB
{
    class QueuedHandles;
}
namespace TESModelDB
{
    class TESQueuedHandles;
}
namespace BSTextureDB
{
    class QueuedHandles;
}
namespace BSFaceGenDB
{
    namespace TRI
    {
        class QueuedHandles;
    }
}

// Only what the collection uses of a queued load.
class QueuedLoad
{
public:
    virtual ~QueuedLoad();  // 00

    void BeginProcessing();  // callee at 0xfc7a60

    // volatile: the interlocked intrinsic takes a volatile long
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// A counted reference to a queued load.
class QueuedFilePtr
{
public:
    ~QueuedFilePtr()
    {
        // The last holder deletes the load.
        QueuedLoad* held = file;
        // loading threads share the count, so it drops atomically
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    QueuedLoad* file;  // 00
};

// Resources that one load brings in together. The load starts when the collection goes out of scope.
template <class HANDLES>
class BSAutoQueuedResourceCollection
{
public:
    BSAutoQueuedResourceCollection();
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (queuedFile.file) {
            queuedFile.file->BeginProcessing();
        }
    }

    QueuedFilePtr queuedFile;  // 08
    std::uint64_t unk10[2];    // 10
};
static_assert(sizeof(BSAutoQueuedResourceCollection<BSTextureDB::QueuedHandles>) == 0x20, "the size the deleting destructor frees");
