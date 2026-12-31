// Source exposure: mixed (the pinned image listing, CrashLogger PDB names and layouts, CommonLibSSE-NG declarations).
// Code origin: shared declarations from hkHeightFieldRayForwardingCollector_10d3820.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkContactPoint, hkpCdPoint, contact, position, separatingNormal, unweldedNormal, cdBodyA, cdBodyB, hkpCdPointCollector, earlyOutDistance: CRASHLOGGER_PDB(59818@2026.10.24)
// addCdPoint, a_bodyA, a_bodyB: GUESS(low)
// a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, hkpCdBody: provided by the including collision unit, labelled there
#pragma once

// The last lane of the normal is the distance.
struct hkContactPoint
{
    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10
};

// One contact of two bodies.
struct hkpCdPoint
{
    // The query fills in both bodies along with the contact.
    hkpCdPoint() = default;

    // Associate this contact with its two bodies.
    hkpCdPoint(const hkpCdBody* a_bodyA, const hkpCdBody* a_bodyB) : cdBodyA(a_bodyA), cdBodyB(a_bodyB) {}

    hkContactPoint   contact;         // 00
    hkVector4        unweldedNormal;  // 20
    const hkpCdBody* cdBodyA;         // 30
    const hkpCdBody* cdBodyB;         // 38
};
static_assert(sizeof(hkpCdPoint) == 0x40, "hkpCdPoint size");

class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector();
    virtual void addCdPoint(const hkpCdPoint& a_point) = 0;

    float earlyOutDistance;  // 08
};
