// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged unit unmapped/support/FreeFunction_11a3d60 (0x11a3d60): same constructor for another node class, with the list link as a second base class and the virtual functions declared; data and types checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x11a3d10 LinkedNode11a3d10::LinkedNode11a3d10
// CI hash: 0x11a3d10 ??0LinkedNode11a3d10@@QEAA@PEAUListLink11a3d10@@@Z
// Adapted bodies: InitLinkedNode11a3d60 and the constructors it uses, from reconstruction/unmapped/support/FreeFunction_11a3d60.cpp and its header.
#include "LinkedNode11a3d10.h"

// Constructs the base part of a node: one reference, a place at the end of the list of a_sentinel, and no elements.
LinkedNode11a3d10::LinkedNode11a3d10(ListLink11a3d10* a_sentinel)
    : ListLink11a3d10(a_sentinel)
    , unk20(nullptr)
    , isArray(0)
    , storage(nullptr)
{
}
