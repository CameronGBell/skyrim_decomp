// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations, 2013 map names and sibling hints through bhkRigidBody.h; CrashLogger PDB names; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the form follows bhkRigidBody::CreateClone (reconstruction/bshavok/bhkRigidBody_10568d0.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// AutoMemContext: SYMBOLS(fo4-pdb)
// kShapeMemoryContext, kMoppMemoryContext, CloneShape: GUESS(low)
// 0x1088490 bhkCapsuleShape::CreateClone
// CI hash: 0x1088490 ?CreateClone@bhkCapsuleShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10892c0 bhkBoxShape::CreateClone
// CI hash: 0x10892c0 ?CreateClone@bhkBoxShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x1089a50 bhkSphereShape::CreateClone
// CI hash: 0x1089a50 ?CreateClone@bhkSphereShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10acd90 bhkConvexTransformShape::CreateClone
// CI hash: 0x10acd90 ?CreateClone@bhkConvexTransformShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10ad930 bhkConvexTranslateShape::CreateClone
// CI hash: 0x10ad930 ?CreateClone@bhkConvexTranslateShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10ae330 bhkConvexVerticesShape::CreateClone
// CI hash: 0x10ae330 ?CreateClone@bhkConvexVerticesShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10af870 bhkCylinderShape::CreateClone
// CI hash: 0x10af870 ?CreateClone@bhkCylinderShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10b1d20 bhkTriangleShape::CreateClone
// CI hash: 0x10b1d20 ?CreateClone@bhkTriangleShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x108ac10 bhkNiTriStripsShape::CreateClone
// CI hash: 0x108ac10 ?CreateClone@bhkNiTriStripsShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x108bfb0 bhkPackedNiTriStripsShape::CreateClone
// CI hash: 0x108bfb0 ?CreateClone@bhkPackedNiTriStripsShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x1093470 bhkTriSampledHeightFieldBvTreeShape::CreateClone
// CI hash: 0x1093470 ?CreateClone@bhkTriSampledHeightFieldBvTreeShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10b12c0 bhkPlaneShape::CreateClone
// CI hash: 0x10b12c0 ?CreateClone@bhkPlaneShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// 0x10b29e0 bhkMoppBvTreeShape::CreateClone
// CI hash: 0x10b29e0 ?CreateClone@bhkMoppBvTreeShape@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
#include "bhkCapsuleShape_1088490.h"

#include "../bscore/AutoMemContext.h"

// The allocation contexts of the shape wrappers; the MOPP tree has its own.
const std::uint32_t kShapeMemoryContext = 0x35;
const std::uint32_t kMoppMemoryContext = 0x39;

// Makes a new wrapper of the same class and lets the source copy its members into it.
template <class Shape>
inline NiObject* CloneShape(bhkShape& a_source, NiCloningProcess& a_cloning, std::uint32_t a_memoryContext)
{
    AutoMemContext context(a_memoryContext);
    Shape* clone = new Shape;

    bhkSerializable::CloneCritLock();
    a_source.CopyMembers(clone, a_cloning);
    bhkSerializable::CloneCritUnlock();
    return clone;
}

// Clones the capsule wrapper as the same class.
NiObject* bhkCapsuleShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkCapsuleShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the box wrapper as the same class.
NiObject* bhkBoxShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkBoxShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the sphere wrapper as the same class.
NiObject* bhkSphereShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkSphereShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the transformed convex shape wrapper as the same class.
NiObject* bhkConvexTransformShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkConvexTransformShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the translated convex shape wrapper as the same class.
NiObject* bhkConvexTranslateShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkConvexTranslateShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the convex hull wrapper as the same class.
NiObject* bhkConvexVerticesShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkConvexVerticesShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the cylinder wrapper as the same class.
NiObject* bhkCylinderShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkCylinderShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the triangle wrapper as the same class.
NiObject* bhkTriangleShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkTriangleShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the triangle-strip collection wrapper as the same class.
NiObject* bhkNiTriStripsShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkNiTriStripsShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the packed triangle-strip collection wrapper as the same class.
NiObject* bhkPackedNiTriStripsShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkPackedNiTriStripsShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the height-field tree wrapper as the same class.
NiObject* bhkTriSampledHeightFieldBvTreeShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkTriSampledHeightFieldBvTreeShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the plane wrapper as the same class.
NiObject* bhkPlaneShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkPlaneShape>(*this, a_cloning, kShapeMemoryContext);
}

// Clones the MOPP tree wrapper as the same class.
NiObject* bhkMoppBvTreeShape::CreateClone(NiCloningProcess& a_cloning)
{
    return CloneShape<bhkMoppBvTreeShape>(*this, a_cloning, kMoppMemoryContext);
}
