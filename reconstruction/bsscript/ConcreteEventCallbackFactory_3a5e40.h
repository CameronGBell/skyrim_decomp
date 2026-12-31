// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; public symbol names through the included allocator header; the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14074c1f0.cpp:27 resembles BSIntrusiveRefCounted::IncRef (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141000000_d_f4.cpp:36 resembles BSIntrusiveRefCounted::DecRef (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142740000_9_f4.cpp:103 resembles BSTSmartPointer::~BSTSmartPointer (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_9_o2.cpp:1146 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_d_o2.cpp:286 resembles IEventCallback::operator new (operatornew in the origin check; found by the origin check after drafting; not opened for this note, and the unit records no body adapted from it; CC0-1.0)
// REFREventCallbacks, IEventCallback, IEventCallbackFactory, ConcreteEventCallbackFactory: EXE_RTTI
// SceneResultsCallBack, SceneActionResultsCallBack, ScenePhaseResultsCallBack: EXE_RTTI; in the image each sits in an unnamed namespace of its own source file
// Slot01, Slot02, Slot03, Slot04, a_out, a_storage: GUESS(low); virtual slots whose names are unknown
// BSIntrusiveRefCounted, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared here because bscore/BSTSmartPointer.h has an 8-byte count and neither the constructor nor the assignment used here
// BSIntrusiveRefCounted::BSIntrusiveRefCounted: GUESS(low)
// BSIntrusiveRefCounted::IncRef, BSIntrusiveRefCounted::DecRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SceneResultsCallBack::SceneResultsCallBack, a_sceneID: GUESS(low); the constructor with a number, as skyrim_shared/quest/BGSScene_3a8320.cpp uses it
// BSTSmartPointer::BSTSmartPointer, BSTSmartPointer::~BSTSmartPointer, a_ptr, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, ptr, incoming, held, a_size: GUESS(low)
// SceneResultsCallBack::unk10: GUESS(low); purpose unproven
// sceneId, actionId, phaseIndex: GUESS(low); named as in the merged SceneActionResultsCallBack_3aca50.h and ScenePhaseResultsCallBack_3ad770.h, where the first number finds the scene and the second one its action or its phase
// MemoryManager: from the merged header bscore/MemoryManager.h, labelled there
// BSStorage: from bscore/BSStorage.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "../bscore/MemoryManager.h"

class BSStorage;

// The reference count that shared engine objects carry as a base class.
class BSIntrusiveRefCounted
{
public:
    // A new object starts without holders.
    BSIntrusiveRefCounted() : refCount(0) {}

    // Adds one holder.
    void IncRef()
    {
        _InterlockedIncrement(&refCount);  // the count is shared across threads
    }

    // Removes one holder and returns how many are left.
    std::uint32_t DecRef()
    {
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));  // the count is shared across threads
    }

    long refCount;
};
static_assert(sizeof(BSIntrusiveRefCounted) == 0x4, "BSIntrusiveRefCounted size");

// Holds one reference to a shared object.
template <class T>
class BSTSmartPointer
{
public:
    // Starts holding the object.
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    // Shares the object of the other pointer.
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    // Gives the reference back; the last holder deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    // Holds the other pointer's object before letting go of the old one; nothing changes when both are the same.
    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        T* const incoming = a_rhs.ptr;
        T* const held = ptr;
        if (incoming != held) {
            if (incoming) {
                incoming->IncRef();
            }
            ptr = incoming;
            if (held && held->DecRef() == 0) {
                delete held;
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

namespace REFREventCallbacks
{
    // Something to run when a reference event finishes; it can be saved and loaded again.
    class IEventCallback : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IEventCallback();  // 00
        virtual void Slot01();      // 01
        virtual bool Slot02(BSStorage* a_storage);  // 02; 0x2fe870, writes the callback
        virtual void Slot03();      // 03
        virtual void Slot04();      // 04

        // Takes the memory from the engine's process allocator.
        static void* operator new(std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }
    };
    static_assert(sizeof(IEventCallback) == 0x10, "IEventCallback size");

    // Makes one kind of callback, so that a saved one can be built again.
    class IEventCallbackFactory
    {
    public:
        virtual ~IEventCallbackFactory();                                // 00
        virtual void Slot01(BSTSmartPointer<IEventCallback>& a_out) = 0;  // 01
    };

    template <class T>
    class ConcreteEventCallbackFactory : public IEventCallbackFactory
    {
    public:
        virtual void Slot01(BSTSmartPointer<IEventCallback>& a_out) override;  // 01
    };
}

// The callback for the result of a scene.
class SceneResultsCallBack : public REFREventCallbacks::IEventCallback
{
public:
    // Starts empty.
    SceneResultsCallBack() : unk10(0) {}
    // Belongs to the scene with this number.
    explicit SceneResultsCallBack(std::uint32_t a_sceneID) : unk10(a_sceneID) {}

    virtual ~SceneResultsCallBack();  // 00
    virtual void Slot01() override;   // 01; 0x3a5ce0
    virtual bool Slot02(BSStorage* a_storage) override;   // 02; 0x3a5d10
    virtual void Slot03() override;   // 03; 0x3a5d90
    virtual void Slot04() override;   // 04; 0x3a5da0

    std::uint32_t unk10;  // 10
};
static_assert(sizeof(SceneResultsCallBack) == 0x18, "SceneResultsCallBack size");

// The callback for the result of one scene action.
class SceneActionResultsCallBack : public REFREventCallbacks::IEventCallback
{
public:
    // Starts empty.
    SceneActionResultsCallBack() : sceneId(0), actionId(0) {}

    virtual ~SceneActionResultsCallBack();  // 00
    virtual void Slot01() override;         // 01; 0x3aca50
    virtual bool Slot02(BSStorage* a_storage) override;         // 02; 0x3acab0
    virtual void Slot03() override;         // 03; 0x3acba0
    virtual void Slot04() override;         // 04; 0x3acbb0

    std::uint32_t sceneId;   // 10
    std::uint32_t actionId;  // 14
};
static_assert(sizeof(SceneActionResultsCallBack) == 0x18, "SceneActionResultsCallBack size");

// The callback for the result of one scene phase.
class ScenePhaseResultsCallBack : public REFREventCallbacks::IEventCallback
{
public:
    // Starts empty.
    ScenePhaseResultsCallBack() : sceneId(0), phaseIndex(0) {}

    virtual ~ScenePhaseResultsCallBack();  // 00
    virtual void Slot01() override;        // 01; 0x3ad770
    virtual bool Slot02(BSStorage* a_storage) override;        // 02; 0x3ad7b0
    virtual void Slot03() override;        // 03; 0x3ad8a0
    virtual void Slot04() override;        // 04; 0x3ad8b0

    std::uint32_t sceneId;     // 10
    std::uint32_t phaseIndex;  // 14
};
static_assert(sizeof(ScenePhaseResultsCallBack) == 0x18, "ScenePhaseResultsCallBack size");
