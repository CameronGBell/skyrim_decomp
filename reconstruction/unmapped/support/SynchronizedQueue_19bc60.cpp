// Source exposure: mixed (sibling-build symbol names of the 2013 map; CommonLibSSE-NG declarations; image RTTI; the pinned image listing; through AutoMemContext.h, sibling decompilation code and sibling symbol-file names; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; the queue is that of the merged SynchronizedQueue_19e1a0.h
// SPDX-License-Identifier: CC0-1.0
// 0x19bc60 SynchronizedQueue<NiPointer<AttachDistant3DTask>>::`scalar deleting destructor'
// CI hash: 0x19bc60 ??_G?$SynchronizedQueue@V?$NiPointer@VAttachDistant3DTask@@@@@@UEAAPEAXI@Z
// 0x19bd00 SynchronizedQueue<NiPointer<IOTask>>::`scalar deleting destructor'
// CI hash: 0x19bd00 ??_G?$SynchronizedQueue@V?$NiPointer@VIOTask@@@@@@UEAAPEAXI@Z
// Adapted bodies: none
#include "SynchronizedQueue_19bc60.h"

// Empties the queue for good and gives the hazard list back.
template <class T>
SynchronizedQueue<T>::~SynchronizedQueue()
{
    Reset(true);
    delete[] hazardPointers;
}

template SynchronizedQueue<NiPointer<AttachDistant3DTask>>::~SynchronizedQueue();
template SynchronizedQueue<NiPointer<IOTask>>::~SynchronizedQueue();
