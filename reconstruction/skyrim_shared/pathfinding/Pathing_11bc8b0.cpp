// Source exposure: mixed (the pinned image listing; the cited sibling body, which was read; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies; names as labelled below and in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x11bc8b0 Pathing::Function11bc8b0
// CI hash: 0x11bc8b0 ?Function11bc8b0@Pathing@@QEAA_NPEAVBSNavmesh@@GHAEAUSphere@@AEBUAngleSinCosArc@@PEAUBSFastNavmeshEdgeLocation@@PEAUBSFastNavmeshTriLocation@@PEAUCheckLineOfSightFilter@BSPathing@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142480000_f_f5_mnipoint3.cpp:178
// Adapted bodies: Pathing::Function11bc8b0, CopyAngle, CopyArc, CopyTriangle, CopyEdge, IsSameAngle, Add, Subtract, Step, GetQuadrant, GetSine, GetCosine, IsInArc and GetPointOnCircle follow BSPathing::CheckArc and its helpers in the cited file of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// kStepAngle, kNoTriangle, CopyAngle, CopyArc, CopyTriangle, CopyEdge, GetSine, GetCosine, GetPointOnCircle, IsSameAngle, Add, Subtract, Step, GetQuadrant, IsInArc: GUESS(low)
// context, arc, first, firstAngle, firstEdge, skipArcTest, current, angle, moved, other, entry, next, tolerance, step, oldCos, oldSin, quadrant, toSin, fromSin, toCos, from, to, sinArc, sinAngle, quadrantAngle, quadrantArc, point, height: GUESS(low)
#include "Pathing_11bc8b0.h"

#include <cmath>

namespace
{
    // One degree in radians, the step that widens an arc.
    constexpr float kStepAngle = 0.017453292f;
    constexpr std::uint16_t kNoTriangle = 0xFFFF;

    // Copies the cosine and the sine.
    inline void CopyAngle(AngleSinCos& a_to, const AngleSinCos& a_from)
    {
        a_to.fCos = a_from.fCos;
        a_to.fSin = a_from.fSin;
    }

    // Copies both ends and the direction.
    inline void CopyArc(AngleSinCosArc& a_to, const AngleSinCosArc& a_from)
    {
        CopyAngle(a_to.Start, a_from.Start);
        CopyAngle(a_to.End, a_from.End);
        a_to.Dir = a_from.Dir;
    }

    // Copies the navmesh and the triangle.
    inline void CopyTriangle(BSFastNavmeshTriHandle& a_to, const BSFastNavmeshTriHandle& a_from)
    {
        a_to.navMesh = a_from.navMesh;
        a_to.triangle = a_from.triangle;
    }

    // Copies the triangle and the edge.
    inline void CopyEdge(BSFastNavmeshEdgeHandle& a_to, const BSFastNavmeshEdgeHandle& a_from)
    {
        CopyTriangle(a_to.triangle, a_from.triangle);
        a_to.edge = a_from.edge;
    }

    // Tells whether two angles are the same within the tolerance.
    inline bool IsSameAngle(const AngleSinCos& a_first, const AngleSinCos& a_second)
    {
        const float tolerance = g_angleTolerance1aca3c8;
        return std::fabs(a_first.fCos - a_second.fCos) <= tolerance && std::fabs(a_first.fSin - a_second.fSin) <= tolerance;
    }

    // Turns an angle counterclockwise by another one.
    inline void Add(AngleSinCos& a_angle, const AngleSinCos& a_step)
    {
        const float oldCos = a_angle.fCos;
        const float oldSin = a_angle.fSin;
        a_angle.fCos = oldCos * a_step.fCos - oldSin * a_step.fSin;
        a_angle.fSin = oldSin * a_step.fCos + oldCos * a_step.fSin;
    }

    // Turns an angle clockwise by another one.
    inline void Subtract(AngleSinCos& a_angle, const AngleSinCos& a_step)
    {
        const float oldCos = a_angle.fCos;
        const float oldSin = a_angle.fSin;
        a_angle.fCos = oldCos * a_step.fCos + oldSin * a_step.fSin;
        a_angle.fSin = oldSin * a_step.fCos - oldCos * a_step.fSin;
    }

    // Turns an angle by one degree.
    inline void Step(AngleSinCos& a_angle, ANGLE_DIRECTION a_direction)
    {
        AngleSinCos step;
        step.fCos = cosf(kStepAngle);
        step.fSin = sinf(kStepAngle);
        if (a_direction == Counterclockwise) {
            Add(a_angle, step);
        } else {
            Subtract(a_angle, step);
        }
    }

    // Gives the quarter of the circle, counted counterclockwise from 0, for the sine and the cosine of an angle.
    inline int GetQuadrant(float a_sin, float a_cos)
    {
        int quadrant = 3;
        if (a_sin >= 0.0f) {
            quadrant = 0;
        }
        if (a_cos < 0.0f) {
            quadrant ^= 1;
        }
        return quadrant;
    }

    // Gives the sine of the angle from one angle to another.
    inline float GetSine(const AngleSinCos& a_from, const AngleSinCos& a_to)
    {
        const float toSin = a_to.fSin;
        const float fromSin = a_from.fSin;
        const float toCos = a_to.fCos;
        return toSin * a_from.fCos - toCos * fromSin;
    }

    // Gives the cosine of the angle from one angle to another.
    inline float GetCosine(const AngleSinCos& a_from, const AngleSinCos& a_to)
    {
        return a_to.fCos * a_from.fCos + a_to.fSin * a_from.fSin;
    }

    // Tells whether an angle lies on an arc.
    inline bool IsInArc(const AngleSinCosArc& a_arc, const AngleSinCos& a_angle)
    {
        const AngleSinCos& from = a_arc.Dir == Counterclockwise ? a_arc.Start : a_arc.End;
        const AngleSinCos& to = a_arc.Dir == Counterclockwise ? a_arc.End : a_arc.Start;
        const float sinArc = GetSine(from, to);
        const float sinAngle = GetSine(from, a_angle);
        const int quadrantAngle = GetQuadrant(sinAngle, GetCosine(from, a_angle));
        const int quadrantArc = GetQuadrant(sinArc, GetCosine(from, to));
        if (quadrantAngle < quadrantArc) {
            return true;
        }
        if (quadrantAngle != quadrantArc) {
            return false;
        }
        // The sine grows with the angle in the quarters 0 and 3 and falls in the other two.
        if ((quadrantAngle == 0 || quadrantAngle == 3) && sinAngle <= sinArc) {
            return true;
        }
        return (quadrantAngle == 1 || quadrantAngle == 2) && sinAngle >= sinArc;
    }

    // Gives the point of a circle at an angle, with the height of the navmesh there or else the height of the center.
    inline void GetPointOnCircle(const BSNavmesh& a_navMesh, std::uint16_t a_triangle, const AngleSinCos& a_angle, const Sphere& a_sphere, NiPoint3& a_pointOut)
    {
        NiPoint3 point = a_sphere.center + NiPoint3(a_angle.fCos * a_sphere.radius, a_angle.fSin * a_sphere.radius, 0.0f);
        float height = point.z;
        a_navMesh.ComputeTriangleZForLocation(a_triangle, point, height);
        a_pointOut = NiPoint3(point.x, point.y, height);
    }
}

// guess: checks an arc on a navmesh. Follows the circle from triangle to triangle until it passes the end of the arc or
// reaches an edge with nothing behind it; gives the point where the walk ends, and tells whether the whole arc is free.
bool Pathing::Function11bc8b0(BSNavmesh* a_navMesh, std::uint16_t a_triangle, std::int32_t a_edgeIndex, Sphere& a_sphere,
    const AngleSinCosArc& a_arc, BSFastNavmeshEdgeLocation* a_intersectionOut, BSFastNavmeshTriLocation* a_locationOut,
    CheckLineOfSightFilter*)
{
    AutoMemContext context(kPathingMemContext);
    if (!a_navMesh || a_triangle == kNoTriangle) {
        return false;
    }

    AngleSinCosArc arc;
    CopyArc(arc, a_arc);
    // An end on top of the start would leave nothing to walk along.
    while (IsSameAngle(arc.Start, arc.End)) {
        Step(arc.End, arc.Dir);
    }

    FSIEResult first;
    Function11e5b60(*a_navMesh, first, a_triangle, arc.Start, arc.Dir, a_sphere);
    if (!first.found) {
        if (a_locationOut) {
            a_locationOut->triangle.navMesh = a_navMesh;
            a_locationOut->triangle.triangle = a_triangle;
            GetPointOnCircle(*a_navMesh, a_triangle, arc.End, a_sphere, a_locationOut->location);
        }
        return true;
    }

    AngleSinCos firstAngle;
    CopyAngle(firstAngle, first.angle);
    const std::int32_t firstEdge = first.edge;
    // A walk that starts on the edge it came through must not end there.
    bool skipArcTest = false;
    if (IsSameAngle(firstAngle, arc.Start) && a_edgeIndex == firstEdge) {
        skipArcTest = true;
    }
    while (IsSameAngle(firstAngle, arc.End)) {
        Step(arc.End, arc.Dir);
    }

    BSFastNavmeshEdgeHandle current;
    current.triangle.navMesh = a_navMesh;
    current.triangle.triangle = a_triangle;
    current.edge = firstEdge;
    AngleSinCos angle;
    CopyAngle(angle, firstAngle);
    bool moved = false;
    while (skipArcTest || IsInArc(arc, angle)) {
        skipArcTest = false;
        BSFastNavmeshEdgeHandle other;
        if (!Function11e0100(current, other)) {
            if (a_intersectionOut) {
                CopyEdge(a_intersectionOut->edge, current);
                GetPointOnCircle(*current.triangle.navMesh, current.triangle.triangle, angle, a_sphere, a_intersectionOut->location);
            }
            return false;
        }
        if (other.triangle.navMesh != current.triangle.navMesh) {
            // The arc goes on in another navmesh, whose edge may lie a little aside.
            FSIEResult entry;
            Function11e5b60(*other.triangle.navMesh, entry, other.triangle.triangle, angle, arc.Dir, a_sphere);
            CopyAngle(angle, entry.angle);
        }
        {
            FSIEResult next;
            CopyEdge(current, other);
            Function11e5860(*other.triangle.navMesh, next, other.triangle.triangle, other.edge, angle, arc.Dir, a_sphere);
            current.edge = next.edge;
            CopyAngle(angle, next.angle);
        }
        // Back at the first crossing after leaving it: the arc went all the way round.
        if (!IsSameAngle(angle, firstAngle)) {
            moved = true;
        } else if (moved) {
            break;
        }
        while (IsSameAngle(angle, arc.End)) {
            Step(arc.End, arc.Dir);
        }
    }

    if (a_locationOut) {
        CopyTriangle(a_locationOut->triangle, current.triangle);
        GetPointOnCircle(*current.triangle.navMesh, current.triangle.triangle, arc.End, a_sphere, a_locationOut->location);
    }
    return true;
}
