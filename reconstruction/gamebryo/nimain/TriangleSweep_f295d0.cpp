// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: the four functions below and the inline helpers of the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xf295d0 TestSecondTriangleFaceContact
// 0xf2ac80 TestSecondTriangleNormalCrossEdge0
// 0xf2b000 TestSecondTriangleNormalCrossEdge1
// 0xf2c290 FindFaceContactPoint
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_6_o2.cpp:374
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:131
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_8_o2.cpp:279
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_9_f2.cpp:88
// Adapted bodies: the four functions, TriangleSweep::RecordContact, TriangleSweep::TestInterval and SortProjections, from the sibling files above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// movingValues, movingIndices, fixedValues, fixedIndices, origin, u, v: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// corner0, corner1, corner2, offset, otherOffset, height: GUESS(low); names chosen here
#include "TriangleSweep_f295d0.h"

// Tests the normal of the second triangle as an axis that may separate the two triangles.
bool TestSecondTriangleFaceContact(TriangleSweep* sweep)
{
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    sweep->secondNormal = sweep->secondEdge.Cross(sweep->otherSecondEdge);
    sweep->faceDelta = sweep->secondNormal.Dot(sweep->firstEdge);
    sweep->faceOtherDelta = sweep->secondNormal.Dot(sweep->otherFirstEdge);

    // All corners of the second triangle lie at the same place along its own normal.
    movingIndices[0] = 0;
    movingIndices[1] = 1;
    movingIndices[2] = 2;
    sweep->faceOrigin = sweep->secondNormal.Dot(sweep->displacement);
    sweep->faceSpeed = sweep->secondNormal.Dot(sweep->relativeVelocity);
    movingValues[0] = sweep->faceOrigin;
    movingValues[1] = sweep->faceOrigin;
    movingValues[2] = sweep->faceOrigin;

    // Places along the axis count from the first corner of the first triangle.
    const float corner0 = 0.0f;
    const float corner1 = sweep->faceDelta;
    const float corner2 = sweep->faceOtherDelta;
    SortProjections(corner0, corner1, corner2, fixedValues, fixedIndices);
    return sweep->TestInterval(kSecondNormal, sweep->faceSpeed, fixedValues, fixedIndices, movingValues, movingIndices);
}

// Tests the axis that lies in the plane of the second triangle, square to its first edge.
bool TestSecondTriangleNormalCrossEdge0(TriangleSweep* sweep)
{
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    sweep->secondNormalSquared = sweep->secondNormal.SqrLength();
    sweep->secondSideAxis = sweep->secondNormal.Cross(sweep->secondEdge);
    sweep->thirdEdgeDelta = sweep->secondSideAxis.Dot(sweep->firstEdge);
    sweep->fourthEdgeDelta = sweep->secondSideAxis.Dot(sweep->otherFirstEdge);

    // The first edge lies at one place along the axis; the third corner is the squared length of the normal further on.
    movingIndices[0] = 0;
    movingIndices[1] = 1;
    movingIndices[2] = 2;
    sweep->secondOrigin = sweep->secondSideAxis.Dot(sweep->displacement);
    sweep->secondSpeed = sweep->secondSideAxis.Dot(sweep->relativeVelocity);
    movingValues[0] = sweep->secondOrigin;
    movingValues[1] = sweep->secondOrigin;
    movingValues[2] = sweep->secondOrigin + sweep->secondNormalSquared;

    // Places along the axis count from the first corner of the first triangle.
    const float corner0 = 0.0f;
    const float corner1 = sweep->thirdEdgeDelta;
    const float corner2 = sweep->fourthEdgeDelta;
    SortProjections(corner0, corner1, corner2, fixedValues, fixedIndices);
    return sweep->TestInterval(kSecondNormalCrossEdge, sweep->secondSpeed, fixedValues, fixedIndices, movingValues, movingIndices);
}

// Tests the axis that lies in the plane of the second triangle, square to its other edge from the same corner.
bool TestSecondTriangleNormalCrossEdge1(TriangleSweep* sweep)
{
    float movingValues[3];
    int movingIndices[3];
    float fixedValues[3];
    int fixedIndices[3];

    sweep->otherSecondSideAxes[0] = sweep->secondNormal.Cross(sweep->otherSecondEdge);
    sweep->otherSecondEdgeDeltas[0] = sweep->otherSecondSideAxes[0].Dot(sweep->firstEdge);
    sweep->otherSecondEdgeDeltas[1] = sweep->otherSecondSideAxes[0].Dot(sweep->otherFirstEdge);

    // Here the second corner is the one off the edge, on the lower side, so it comes first.
    movingIndices[0] = 1;
    movingIndices[1] = 0;
    movingIndices[2] = 2;
    sweep->otherSecondOrigins[0] = sweep->otherSecondSideAxes[0].Dot(sweep->displacement);
    sweep->otherSecondSpeeds[0] = sweep->otherSecondSideAxes[0].Dot(sweep->relativeVelocity);
    movingValues[0] = sweep->otherSecondOrigins[0] - sweep->secondNormalSquared;
    movingValues[1] = sweep->otherSecondOrigins[0];
    movingValues[2] = sweep->otherSecondOrigins[0];

    // Places along the axis count from the first corner of the first triangle.
    const float corner0 = 0.0f;
    const float corner1 = sweep->otherSecondEdgeDeltas[0];
    const float corner2 = sweep->otherSecondEdgeDeltas[1];
    SortProjections(corner0, corner1, corner2, fixedValues, fixedIndices);
    return sweep->TestInterval(kSecondNormalCrossOtherEdge, sweep->otherSecondSpeeds[0], fixedValues, fixedIndices, movingValues, movingIndices);
}

// Finds the point of contact when an edge of the first triangle, given by its two corners, comes to lie on the face of the second.
void FindFaceContactPoint(TriangleSweep* sweep, const NiPoint3& corner, const NiPoint3& otherCorner)
{
    // Where the first corner of the second triangle is at the time of contact, as seen from the first triangle.
    NiPoint3 origin(*sweep->secondVertices[0]);
    origin += sweep->contactTime * sweep->relativeVelocity;

    // A corner inside the second triangle is the contact; u and v are its shares of the two edges, times the squared length of the normal.
    NiPoint3 offset = corner - origin;
    float u = -sweep->secondNormal.Dot(sweep->otherSecondEdge.Cross(offset));
    if (u >= 0.0f) {
        float v = sweep->secondNormal.Dot(sweep->secondEdge.Cross(offset));
        if (v >= 0.0f && u + v <= sweep->secondNormalSquared) {
            sweep->point = corner + *sweep->firstVelocity * sweep->contactTime;
            return;
        }
    }

    NiPoint3 otherOffset = otherCorner - origin;
    u = -sweep->secondNormal.Dot(sweep->otherSecondEdge.Cross(otherOffset));
    if (u >= 0.0f) {
        float v = sweep->secondNormal.Dot(sweep->secondEdge.Cross(otherOffset));
        if (v >= 0.0f && u + v <= sweep->secondNormalSquared) {
            sweep->point = otherCorner + *sweep->firstVelocity * sweep->contactTime;
            return;
        }
    }

    // Otherwise the contact is where one of the two edges from that first corner goes through the plane of the first triangle.
    if (sweep->edgeProjection[0] > g_number20cf200) {
        float height = offset.Dot(sweep->firstNormal);
        if (height >= 0.0f && height <= sweep->edgeProjection[0]) {
            sweep->point = *sweep->secondVertices[0] + *sweep->secondVelocity * sweep->contactTime + sweep->secondEdge * (height / sweep->edgeProjection[0]);
            return;
        }
    } else if (sweep->edgeProjection[0] < -g_number20cf200) {
        float height = offset.Dot(sweep->firstNormal);
        if (sweep->edgeProjection[0] <= height && height <= 0.0f) {
            sweep->point = *sweep->secondVertices[0] + *sweep->secondVelocity * sweep->contactTime + sweep->secondEdge * (height / sweep->edgeProjection[0]);
            return;
        }
    }

    if (sweep->edgeProjection[1] > g_number20cf200) {
        float height = offset.Dot(sweep->firstNormal);
        if (height >= 0.0f && height <= sweep->edgeProjection[1]) {
            sweep->point = *sweep->secondVertices[0] + *sweep->secondVelocity * sweep->contactTime + sweep->otherSecondEdge * (height / sweep->edgeProjection[1]);
            return;
        }
    } else if (sweep->edgeProjection[1] < -g_number20cf200) {
        float height = offset.Dot(sweep->firstNormal);
        if (sweep->edgeProjection[1] <= height && height <= 0.0f) {
            sweep->point = *sweep->secondVertices[0] + *sweep->secondVelocity * sweep->contactTime + sweep->otherSecondEdge * (height / sweep->edgeProjection[1]);
            return;
        }
    }

    // Neither edge does: the corner itself.
    sweep->point = *sweep->secondVertices[0] + *sweep->secondVelocity * sweep->contactTime;
}
