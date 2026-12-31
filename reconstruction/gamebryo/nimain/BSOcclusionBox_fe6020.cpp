// Source exposure: mixed (the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; FO4 symbol files; through the included headers, sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// UpdateCorners: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0xfe6020 BSOcclusionBox::UpdateCorners
// CI hash: 0xfe6020 ?UpdateCorners@BSOcclusionBox@@QEAAXXZ
// Adapted bodies: none
#include "BSOcclusionBox_fe6020.h"

// Brings the eight corners and the bound shape up to date after the box was moved, turned or resized.
void BSOcclusionBox::UpdateCorners()
{
    if (updateFacesOrVertices) {
        // The half extents along the axes of the box, turned into the world.
        NiPoint3 xAxis(size.x, 0.0f, 0.0f);
        NiPoint3 yAxis(0.0f, size.y, 0.0f);
        NiPoint3 zAxis(0.0f, 0.0f, size.z);
        xAxis = rotation * xAxis;
        yAxis = rotation * yAxis;
        zAxis = rotation * zAxis;
        corners[7] = translation - xAxis + yAxis - zAxis;
        corners[6] = translation - xAxis - yAxis - zAxis;
        corners[5] = translation + xAxis - yAxis - zAxis;
        corners[4] = translation + xAxis + yAxis - zAxis;
        corners[3] = translation - xAxis + yAxis + zAxis;
        corners[2] = translation - xAxis - yAxis + zAxis;
        corners[1] = translation + xAxis - yAxis + zAxis;
        corners[0] = translation + xAxis + yAxis + zAxis;

        // A box that is not turned needs only a bound along the axes of the world.
        if (rotation == g_identityMatrix20ced98) {
            if (IsExactKindOf(boundShape, NiRTTI_BSMultiBoundAABB)) {
                boundShape->SetCenter(translation);
                static_cast<BSMultiBoundAABB*>(boundShape)->SetSize(size);
            } else {
                delete boundShape;
                boundShape = new BSMultiBoundAABB(translation, size);
            }
        } else {
            if (IsExactKindOf(boundShape, NiRTTI_BSMultiBoundOBB)) {
                boundShape->SetCenter(translation);
                static_cast<BSMultiBoundOBB*>(boundShape)->SetSize(size);
                static_cast<BSMultiBoundOBB*>(boundShape)->SetRotation(rotation);
            } else {
                delete boundShape;
                boundShape = new BSMultiBoundOBB(translation, size, rotation);
            }
        }
        updateFacesOrVertices = false;
    }
}
