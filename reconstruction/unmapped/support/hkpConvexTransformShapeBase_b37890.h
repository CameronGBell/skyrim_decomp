// Source exposure: mixed (the image's run-time type information; the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexTransformShapeBase: EXE_RTTI; its base chain is the one of the included hkpSphereShape.h
// childShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConvexTransformShapeBase::unk38, a_type, a_radius, a_ptr, a_size: GUESS(low)
// hkpConvexTransformShapeBase::~hkpConvexTransformShapeBase: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"
#include "../../bshavok/hkpSingleShapeContainer_b36f10.h"
#include "../../bshavok/hkpSphereShape.h"

// These destructors are expanded in place here; the merged headers only declare them.
inline hkReferencedObject::~hkReferencedObject()
{
}

inline hkpShape::~hkpShape()
{
}

inline hkpConvexShape::~hkpConvexShape()
{
}

inline hkpSingleShapeContainer::~hkpSingleShapeContainer()
{
}

class hkpConvexTransformShapeBase : public hkpConvexShape
{
public:
    hkpConvexTransformShapeBase(std::uint32_t a_type, float a_radius);
    // Releases the child shape on the way down to hkBaseObject; the deleting form then frees the memory.
    ~hkpConvexTransformShapeBase() override = default;  // compared: 0xb37890 (scalar deleting destructor)

    // The class allocator each Havok class declares for itself.
    static void operator delete(void* a_ptr, std::size_t a_size) { hkReferencedObjectInlineView::DeallocateTagged(a_ptr, a_size); }

    hkpSingleShapeContainer childShape;  // 28
    std::uint64_t unk38;                 // 38
};
static_assert(offsetof(hkpConvexTransformShapeBase, childShape) == 0x28, "child shape offset");
static_assert(sizeof(hkpConvexTransformShapeBase) == 0x40, "hkpConvexTransformShapeBase size");
