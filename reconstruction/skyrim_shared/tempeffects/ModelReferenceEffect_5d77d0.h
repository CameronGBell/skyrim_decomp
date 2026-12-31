// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ModelReferenceEffect_5d77d0: STANDIN EXE_RTTI; a partial view of ModelReferenceEffect; see the comment at the class
// DetachImpl, loadGameSubBuffer, BGSLoadGameSubBuffer, artObject, cloneTask, artObject3D, flags, Flags, Flags::kAttached, BGSArtObject, BGSArtObjectCloneTask, NiPointer, NiPointer::reset, _ptr, _refCount, NiAVObject, NiAVObject::parent, NiNode, NiNode::DetachChild2, SimpleAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IOManager, IOManager::CancelTask: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Function556500, Function553eb0: GUESS(low); as in the merged units gamebryo/nianimation/SimpleAnimationGraphManagerHolder_556500 and IAnimationGraphManagerHolder_553eb0
// SubBufferData5d77d0: STANDIN GUESS(low)
// Function5d7a90: GUESS(low); as in the merged unit ModelReferenceEffect_5d7a90
// NiAVObject::DeleteThis, NiNode::Slot02 to NiNode::Slot37, Release, a_object, count, a_child, a_task, a_unk, old, g_ioManager331f570, BGSLoadGameSubBuffer::Clear, BGSLoadGameSubBuffer::buffer, a_ptr, unk00, unk0C, unk60: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_a_o2.cpp:1892 resembles NiPointer::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSAnimationGraphManager, SimpleAnimationGraphManagerLoadingTask, SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); both are counted pointers there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"

class BGSArtObject;
class NiNode;

// Holds one reference to an engine object, whose deletion hook releases it.
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (_ptr) {
            Release(_ptr);
        }
    }

    void reset()
    {
        if (_ptr) {
            T* const old = _ptr;
            _ptr = nullptr;
            Release(old);
        }
    }

    T* _ptr;  // 00

private:
    static void Release(T* a_object)
    {
        // The count is shared between threads.
        const long count = _InterlockedDecrement(&a_object->_refCount);
        if (count == 0) {
            a_object->DeleteThis();
        }
    }
};

class BGSArtObjectCloneTask : public CountedObject
{
};

class NiAVObject
{
public:
    virtual ~NiAVObject();      // 00
    virtual void DeleteThis();  // 01

    long          _refCount;    // 08
    std::uint8_t  unk0C[0x24];  // 0C
    NiNode*       parent;       // 30
};
static_assert(offsetof(NiAVObject, _refCount) == 0x08, "_refCount offset");
static_assert(offsetof(NiAVObject, parent) == 0x30, "parent offset");

class NiNode : public NiAVObject
{
public:
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void DetachChild2(NiAVObject* a_child);  // 38
};

class IOManager
{
public:
    void CancelTask(BGSArtObjectCloneTask* a_task, bool a_unk);  // callee at 0xfc2f60, declared only
};

extern IOManager* g_ioManager331f570;  // data at 0x331f570

class BSAnimationGraphManager;
class SimpleAnimationGraphManagerLoadingTask;

class SimpleAnimationGraphManagerHolder
{
public:
    virtual ~SimpleAnimationGraphManagerHolder();  // 00

    void Function556500();  // callee at 0x556500, declared only
    void Function553eb0();  // callee at 0x553eb0, declared only

    BSAnimationGraphManager*                animationGraphManager;  // 08
    SimpleAnimationGraphManagerLoadingTask* loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// The bytes a saved game holds for an effect; they come from the engine's memory manager.
struct SubBufferData5d77d0
{
    static void operator delete(void* a_ptr)
    {
        MemoryManager::Instance().Deallocate(a_ptr, false);
    }
};

struct BGSLoadGameSubBuffer
{
    void Clear()
    {
        delete buffer;
        buffer = nullptr;
    }

    SubBufferData5d77d0* buffer;  // 00
};

// ModelReferenceEffect with the members its detaching uses: none of the merged views has all of them.
class ModelReferenceEffect_5d77d0
{
public:
    enum class Flags : std::uint32_t
    {
        kAttached = 1 << 0
    };

    void DetachImpl();      // compared: 0x5d77d0
    void Function5d7a90();  // callee at 0x5d7a90, declared only

    std::uint8_t                           unk00[0x48];        // 00
    SimpleAnimationGraphManagerHolder      graphHolder;        // 48
    std::uint8_t                           unk60[0x50];        // 60
    BGSLoadGameSubBuffer                   loadGameSubBuffer;  // B0
    BGSArtObject*                          artObject;          // B8
    BSTSmartPointer<BGSArtObjectCloneTask> cloneTask;          // C0
    NiPointer<NiAVObject>                  artObject3D;        // C8
    std::uint32_t                          flags;              // D0
};
static_assert(offsetof(ModelReferenceEffect_5d77d0, graphHolder) == 0x48, "graphHolder offset");
static_assert(offsetof(ModelReferenceEffect_5d77d0, loadGameSubBuffer) == 0xB0, "loadGameSubBuffer offset");
static_assert(offsetof(ModelReferenceEffect_5d77d0, cloneTask) == 0xC0, "cloneTask offset");
static_assert(offsetof(ModelReferenceEffect_5d77d0, artObject3D) == 0xC8, "artObject3D offset");
static_assert(offsetof(ModelReferenceEffect_5d77d0, flags) == 0xD0, "flags offset");
