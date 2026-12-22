// Source exposure: mixed (pinned image listing and RTTI; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; class and virtual names also from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// DoOnNotify, DoOnFinalize: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount: CRASHLOGGER_PDB(59818@2026.10.24)
// unk0C, DecRefCount: GUESS(low)
// QueuedFile, PostFlushNotify, BSQueuedResourceCollectionBase: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial views
// Adapted bodies: none known. The origin check reports QueuedFile::DecRefCount as similar to
// momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:8291 (CC0-1.0); that file was not opened while drafting and nothing was
// adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:8291 resembles QueuedFile::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// The RTTI locators place this body in the third slot of the table at offset 0x38 of BSQueuedResourceCollectionBase
// and of the classes derived from it; the PDB calls that slot PostFlushNotify::DoOnFinalize.
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Partial view of the primary base: a reference-counted task of 0x38 bytes.
class QueuedFile
{
public:
    virtual ~QueuedFile();  // 00

    // Drops one reference and destroys the task when it was the last.
    inline void DecRefCount()
    {
        // the count is shared between threads, so it changes only through an atomic intrinsic
        if (_InterlockedDecrement(&refCount) == 0) {
            delete this;
        }
    }

    // volatile: the interlocked intrinsic takes a pointer to a volatile long
    volatile long refCount;        // 08
    std::uint8_t unk0C[0x2C];      // 0C
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

// Second base, at 0x38 of the collection.
class PostFlushNotify
{
public:
    virtual ~PostFlushNotify();    // 00
    virtual bool DoOnNotify();     // 01
    virtual void DoOnFinalize();   // 02
};

class BSQueuedResourceCollectionBase : public QueuedFile, public PostFlushNotify
{
public:
    void DoOnFinalize() override;  // compared: 0xfc8610
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x40, "BSQueuedResourceCollectionBase partial size");
