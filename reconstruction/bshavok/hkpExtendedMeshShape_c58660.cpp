// Source exposure: mixed (the pinned image listing; the list of functions in the Fallout 3 sibling's file of this class, without a body; through hkpExtendedMeshShape_c56dc0.h, its run-time type information, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc58660 hkpExtendedMeshShape::hkpExtendedMeshShape
// CI hash: 0xc58660 ??0hkpExtendedMeshShape@@QEAA@UhkFinishLoadedObjectFlag@@@Z
// Adapted bodies: none.
#include "hkpExtendedMeshShape_c58660.h"

// Copies an object in steps of eight bytes. NOTE: original: the copy is a block copy and not a member-wise assignment.
template <class T>
inline void copyQwords(T& a_to, const T& a_from)
{
    static_assert(sizeof(T) % sizeof(std::uint64_t) == 0, "a whole number of steps");
    for (int i = 0; i < static_cast<int>(sizeof(T) / sizeof(std::uint64_t)); ++i) {
        reinterpret_cast<std::uint64_t*>(&a_to)[i] = reinterpret_cast<const std::uint64_t*>(&a_from)[i];
    }
}

// After loading, the subparts get their defaults, and a single triangle subpart moves into the shape itself.
hkpExtendedMeshShape::hkpExtendedMeshShape(hkFinishLoadedObjectFlag a_flag) :
    hkpShapeCollection(a_flag),
    embeddedTrianglesSubpart(a_flag),
    trianglesSubparts(a_flag),
    shapesSubparts(a_flag),
    weldingInfo(a_flag)
{
    if (a_flag.finishing) {
        collectionType = static_cast<std::uint8_t>(CollectionType::kExtendedMesh);
        for (int i = 0; i < trianglesSubparts._size; ++i) {
            if (trianglesSubparts[i].materialIndexStridingType == 0) {
                trianglesSubparts[i].materialIndexStridingType = 1;
            }
        }
        for (int i = 0; i < shapesSubparts._size; ++i) {
            new (&shapesSubparts[i]) ShapesSubpart(a_flag);
            if (shapesSubparts[i].materialIndexStridingType == 0) {
                shapesSubparts[i].materialIndexStridingType = 1;
            }
        }
        if (trianglesSubparts._size == 1) {
            copyQwords(embeddedTrianglesSubpart, trianglesSubparts[0]);
            trianglesSubparts.clearAndDeallocate();
            trianglesSubparts.setDataUserFree(&embeddedTrianglesSubpart, 1, 1);
        }
        if (cachedNumChildShapes == -1) {
            cachedNumChildShapes = static_cast<std::int32_t>(0x80000000u);
        }
    }
    type = kExtendedMeshShape;
}
