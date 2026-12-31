// Source exposure: mixed (pinned image, CrashLogger names and RTTI, project cache declarations, Fallout 3 sibling code and FO4 PDB names via AutoMemContext.h).
// Code origin: original reconstruction with the sound key after CacheJob_cd0ed0.cpp at 6b6d607a (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// soundType, flags, priority, maxSizeForCachedSound: CRASHLOGGER_PDB(59818@2026.10.24)
// AudioManager_cd0c40, AudioTask_cd0c40, Sound_cd0c40, CacheTask_cd0c40, Queue_cd0c40, Memory_cd0c40, RequestCache, IsCached, QueueTask: GUESS(low) STANDIN; the key and queued sound agree with CacheJob_cd0ed0.
// QueuedFile: EXE_RTTI
// AutoMemContext: SYMBOLS(fo4-pdb)
#pragma once

#include "bscore/AutoMemContext.h"
#include "bssystem/BSQueuedResourceCollectionBase_fc8310.h"
#include <intrin.h>

struct Sound_cd0c40
{
    std::uint8_t unk00[0x40];
    unsigned file;
    unsigned ext;
    unsigned dir;
    unsigned soundID;
    unsigned soundType;
    unsigned unk54;
    unsigned unk58;
    unsigned flags;
    unsigned duration;
    std::uint8_t unk64[0x18];
    unsigned unk7C;
    std::uint8_t unk80[0x28];
    unsigned priority;
};
static_assert(offsetof(Sound_cd0c40, priority) == 0xA8, "sound priority");

struct Memory_cd0c40
{
    void Initialize(unsigned* state);  // callee at 0xcde810
    void* Allocate(std::size_t size, unsigned alignment, bool aligned);  // callee at 0xcde250
};

extern Memory_cd0c40 g_memory_cd0c40;
extern unsigned g_state_cd0c40;
extern long g_audioTasks_cd0c40;

constexpr unsigned kPriorityLimit_cd0c40 = 128;

struct AudioTask_cd0c40 : QueuedFile
{
    // Count the new task and retain the sound until its completion.
    inline explicit AudioTask_cd0c40(Sound_cd0c40* source) :
        QueuedFile(source->priority > kPriorityLimit_cd0c40 ? 4 : 0, nullptr), sound(source)
    {
        // The audio queue counts tasks across threads.
        _InterlockedIncrement(&g_audioTasks_cd0c40);
    }
    ~AudioTask_cd0c40() override;

    Sound_cd0c40* sound;
};

// AudioLoadToCacheTask's PDB entry is a placeholder. The allocation and
// stored sound agree with AudioLoadToCacheTask_cd0fc0.h at offset 0x38.
struct CacheTask_cd0c40 : AudioTask_cd0c40
{
    // Create a cache load with the audio queue’s standard priority.
    inline explicit CacheTask_cd0c40(Sound_cd0c40* sound) : AudioTask_cd0c40(sound) {}
    ~CacheTask_cd0c40() override;

    // Initialize the memory manager on its first use.
    inline static void* operator new(std::size_t size)
    {
        if (g_state_cd0c40 != 2) {
            g_memory_cd0c40.Initialize(&g_state_cd0c40);
        }
        return g_memory_cd0c40.Allocate(size, 0, false);
    }
};
static_assert(sizeof(CacheTask_cd0c40) == 0x40, "cache task size");

struct Queue_cd0c40
{
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void QueueTask(QueuedFile* task);
};
extern Queue_cd0c40* g_queue_cd0c40;

struct AudioManager_cd0c40
{
    // noexcept: CacheJob_cd0ed0.h identifies no context cleanup across this lookup.
    bool IsCached(std::uint64_t key) const noexcept;  // callee at 0xccd550
    bool RequestCache(Sound_cd0c40* sound);
    std::uint8_t unk00[0x168];
    unsigned maxSizeForCachedSound;
};
