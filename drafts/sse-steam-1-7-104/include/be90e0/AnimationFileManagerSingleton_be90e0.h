// Source exposure: mixed (the pinned image listing; community declarations and merged stand-ins through the included headers).
// Code origin: original reconstruction from the pinned image listing; the member names follow the merged AnimationFileManagerSingleton headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AnimationFileManagerSingleton, IAnimationClipLoaderSingleton, lockA, lockB, currentAnimation, queuedAnimations, loadedAnimations, LoadedAnimation, fileInfo, counter, unk68, unk80, unk88: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AnimationFileManagerSingleton: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view with the interface base only, like the merged AnimationFileManagerSingleton_be93f0.h; the four bytes at 08 belong to the singleton base the merged AnimationFileManagerSingleton_be7170.h declares
// Functionbe90e0, Functionbe9260, AnimationHandle_be90e0, AnimationQueue_be90e0, ArrayView_be90e0, Release, kNotFound, Find, Reprioritize, entry, data, capacity, unk0C, size, unk14, unk08, unk1C, a_file, a_index, found, i, item, remaining, released: GUESS(low)
// SiftUp: GUESS(low); the merged HighestFirstHeap_beb8e0.h declares the same function over its own item stand-in
// RequestKey_bea990, RequestHeap_bea990, FreeFunction_bea990, BinaryHeap9f1520, HighestFirstbeb640, Functionbea990, Entrybc8780, Functionbc8780, BSSpinLock: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/BSSpinLock.h"
#include "../../../../reconstruction/bscore/FreeFunction_bea990.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_bc8780.h"

// The interface through which the behaviour graphs ask for animation clips; its other slots are not declared.
class IAnimationClipLoaderSingleton
{
public:
    virtual ~IAnimationClipLoaderSingleton();  // 00
};

// The resource handle of a loaded animation file.
struct AnimationHandle_be90e0
{
    // Lets go of the file, if the handle holds one.
    void Release()
    {
        if (entry) {
            Entrybc8780* const released = entry;
            entry = nullptr;
            Functionbc8780(released);
        }
    }

    Entrybc8780* entry;  // 00
};
static_assert(sizeof(AnimationHandle_be90e0) == 0x8, "AnimationHandle_be90e0 size");

// The queued requests: a heap whose top item has the most requests. RequestKey_bea990 is the merged
// stand-in of the animation file info (name, extension and folder sums), and FreeFunction_bea990
// is a queued request: its count, then that file info.
class AnimationQueue_be90e0 : public RequestHeap_bea990
{
public:
    static constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // Moves the item up until its parent has at least as many requests; returns its new index.
    std::uint32_t SiftUp(std::uint32_t a_index);  // callee at 0xbeb8e0

    // The index of the request for a file, or kNotFound.
    std::uint32_t Find(const RequestKey_bea990& a_file) const
    {
        std::uint32_t found = kNotFound;
        for (std::uint32_t i = 0; i < count && found == kNotFound; ++i) {
            if (items[i].id == a_file) {
                found = i;
            }
        }
        return found;
    }

    // Puts the item at a_index back in its place after its count changed; false when there is no such item.
    bool Reprioritize(std::uint32_t a_index)
    {
        if (a_index < count) {
            if (SiftUp(a_index) == a_index) {
                SiftDown(a_index);
            }
            return true;
        }
        return false;
    }

    // Takes one request for a file off its count, and the request off the heap at its last one; false when the heap has no request for it.
    bool Release(const RequestKey_bea990* a_file)
    {
        const std::uint32_t index = Find(*a_file);
        if (index < count) {
            auto& item = items[index];
            const std::int32_t remaining = item.key - 1;
            item.key = remaining;
            if (Reprioritize(index)) {
                if (remaining == 0) {
                    Functionbea990(*this, a_file);
                }
                return true;
            }
        }
        return false;
    }
};
static_assert(sizeof(AnimationQueue_be90e0) == 0x18, "AnimationQueue_be90e0 size");

// An engine array that the function here does not use.
struct ArrayView_be90e0
{
    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(sizeof(ArrayView_be90e0) == 0x18, "ArrayView_be90e0 size");

// Finds, loads and keeps the animation files that behaviour graphs ask for.
class AnimationFileManagerSingleton : public IAnimationClipLoaderSingleton
{
public:
    // An animation, its file and how many uses it has.
    struct LoadedAnimation
    {
        AnimationHandle_be90e0 handle;    // 00
        RequestKey_bea990      fileInfo;  // 08
        std::uint16_t          counter;   // 14
    };
    static_assert(sizeof(LoadedAnimation) == 0x18, "LoadedAnimation size");

    ~AnimationFileManagerSingleton() override;

    // guess: gives back one use of a file, from the current animation or from the queued requests.
    void Functionbe90e0(const RequestKey_bea990* a_file);  // compared: 0xbe90e0
    // guess: gives back one use of a file the manager has loaded.
    void Functionbe9260(const RequestKey_bea990* a_file);  // callee at 0xbe9260

    std::uint32_t         unk08;             // 08
    BSSpinLock            lockA;             // 0C
    BSSpinLock            lockB;             // 14
    std::uint32_t         unk1C;             // 1C
    LoadedAnimation       currentAnimation;  // 20
    AnimationQueue_be90e0 queuedAnimations;  // 38
    ArrayView_be90e0      loadedAnimations;  // 50
    ArrayView_be90e0      unk68;             // 68
    void*                 unk80;             // 80
    ArrayView_be90e0      unk88;             // 88
};
static_assert(offsetof(AnimationFileManagerSingleton, currentAnimation) == 0x20, "currentAnimation offset");
static_assert(offsetof(AnimationFileManagerSingleton, queuedAnimations) == 0x38, "queuedAnimations offset");
static_assert(sizeof(AnimationFileManagerSingleton) == 0xA0, "AnimationFileManagerSingleton size");
