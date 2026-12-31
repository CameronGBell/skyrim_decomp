// Source exposure: mixed (the pinned image listing and shared declarations with CrashLogger PDB, symbol map, CommonLibSSE-NG and sibling names).
// Code origin: original reconstruction using shared project declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc6e6b0, Functionc6e6b0, Arrayc6e6b0, ElementType, StoredNodec6e6b0, g_tag1, g_tag2, g_tag3, g_heap20bce08, ReadInts, ReadVector, ReadText, ReadObject, ReadReference, unkB4, nodes, Append, count, array, length, values, object, value, status, i: GUESS(low) STANDIN
// XmlRealArrayReader_c6f280, ArrayView_c6f280, ElemHandle_c6f280, Node_cbd1f0, hkArray, hkArrayUtil, hkMemoryAllocator: labelled in the shared headers
#pragma once
#include "bshavok/ClassResolver_cbd1f0.h"
#include <new>

extern char g_tag1[];
extern char g_tag2[];
extern char g_tag3[];
extern hkMemoryAllocator g_heap20bce08;

struct Arrayc6e6b0 : ArrayView_c6f280
{
    int ElementType() const;  // callee at 0xc5b1e0
};

// The stored node adds the retaining constructor seen in the shared
// DataObject_c6d670, without changing the node layout.
struct StoredNodec6e6b0 : Node_cbd1f0
{
    explicit StoredNodec6e6b0(const Node_cbd1f0&);  // callee at 0xc5a910
};

static_assert(sizeof(StoredNodec6e6b0) == 8, "one node handle");
// The reader and array base classes express shared fields and methods,
// without implying that the original implementation used inheritance.
struct Objc6e6b0 : XmlRealArrayReader_c6f280
{
    int ReadInts(void*, Arrayc6e6b0*);  // callee at 0xc6eca0
    int ReadVector(float*, int);  // callee at 0xc6f370
    int ReadText(const char*&);  // callee at 0xc6f410
    int ReadObject(const Node_cbd1f0&);  // callee at 0xc6f0b0
    void ReadReference(ElemHandle_c6f280&);  // callee at 0xc6d970
    int Functionc6e6b0(int count, Arrayc6e6b0& array);

    std::uint8_t unkB4[0x74];
    hkArray<StoredNodec6e6b0> nodes;
};
static_assert(offsetof(Objc6e6b0, nodes) == 0x128, "node list offset");
