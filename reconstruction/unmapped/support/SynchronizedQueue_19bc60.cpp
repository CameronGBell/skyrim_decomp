// Source exposure: mixed (sibling-build symbol names of the 2013 map; CommonLibSSE-NG declarations; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the queue is that of the merged SynchronizedQueue_19e1a0.h
// SPDX-License-Identifier: CC0-1.0
// 0x19bc60 SynchronizedQueue<NiPointer<AttachDistant3DTask>>::`scalar deleting destructor'
// CI hash: 0x19bc60 ??_G?$SynchronizedQueue@V?$NiPointer@VAttachDistant3DTask@@@@@@UEAAPEAXI@Z
// 0x19bd00 SynchronizedQueue<NiPointer<IOTask>>::`scalar deleting destructor'
// CI hash: 0x19bd00 ??_G?$SynchronizedQueue@V?$NiPointer@VIOTask@@@@@@UEAAPEAXI@Z
// FreeBlock, a_block, list: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:95 resembles FreeBlock (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "SynchronizedQueue_19bc60.h"

// Gives a block back to the engine heap.
// noexcept: the target's exception data has a terminate state over this call.
inline void FreeBlock(void* a_block) noexcept
{
    MemoryManager::Instance().Deallocate(a_block, false);
}

// Empties the queue for good and gives the hazard list back.
template <class T>
SynchronizedQueue<T>::~SynchronizedQueue()
{
    Reset(true);
    // volatile: the target stores the list on the stack and reads it back before the call.
    LockFreeQueueNode** volatile list = hazardPointers;
    FreeBlock(list);
}

template SynchronizedQueue<NiPointer<AttachDistant3DTask>>::~SynchronizedQueue();
template SynchronizedQueue<NiPointer<IOTask>>::~SynchronizedQueue();
