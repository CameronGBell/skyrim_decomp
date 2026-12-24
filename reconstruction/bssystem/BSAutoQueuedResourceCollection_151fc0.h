// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSAutoQueuedResourceCollection, TESModelAndAnimationHandles, TESQueuedHandles, TESModelDB, BShkbHkxDB, BSTextureDB, BSFaceGenDB: EXE_RTTI
// ModelAndAnimationHandles, BehaviorHandles, ModelHandles, TextureHandles, FaceTriHandles: GUESS(low) STANDIN; each stands for the class named above it
// ResourceFile: GUESS(low) STANDIN; stands for the file task of the CrashLogger names
// BeginProcessing: CRASHLOGGER_PDB(59818@2026.10.24)
// refCount, file, unk0C: GUESS(low)
#pragma once

#include <cstdint>

// The file task that loads the resources; it is counted.
class ResourceFile
{
public:
    virtual ~ResourceFile();

    void BeginProcessing();  // callee at 0xfc7a60

    // volatile: the count is changed by locked instructions, whose intrinsic takes a volatile long
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

// Starts the load of its resources when it goes away.
template <class Handles>
class BSAutoQueuedResourceCollection
{
public:
    virtual ~BSAutoQueuedResourceCollection();

    ResourceFile* file;  // 08
};

// AnimationSystemUtils::TESModelAndAnimationHandles
struct ModelAndAnimationHandles;

// BShkbHkxDB::QueuedHandles
struct BehaviorHandles;

// TESModelDB::TESQueuedHandles
struct ModelHandles;

// BSTextureDB::QueuedHandles
struct TextureHandles;

// BSFaceGenDB::TRI::QueuedHandles
struct FaceTriHandles;
