// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpFirstPersonGun_ba7030.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpGravityGun: EXE_RTTI STANDIN; only what these functions need is declared
// g_gravityGunName, BodyArray, _data, _size, _capacityAndFlags, grabbedBodies, maxNumObjectsPicked, maxMassOfObject, maxDistance, impulseWhenObject, impulseWhenNoObject, capturedObjectPosition, capturedObjectsOffset: GUESS(low); offsets and sizes are from the listing
// EntityTransform, Functionba7830, Functionba7e70, Functionba7db0, Functionba8240, Functionba7f50: GUESS(low)
// a_dt, a_world, a_body, a_frame, a_primary, a_secondary: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpFirstPersonGun_ba7030.h"

struct EntityTransform;

extern const char g_gravityGunName[];
struct BodyArray
{
    // Starts empty.
    BodyArray() :
        _data(nullptr),
        _size(0),
        _capacityAndFlags(static_cast<std::int32_t>(0x80000000))
    {}
    void**       _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
class hkpGravityGun : public hkpFirstPersonGun
{
public:
    hkpGravityGun();
    virtual ~hkpGravityGun();
    void Functionba7830(float a_dt, void* a_world, const EntityTransform& a_body, const hkTransform& a_frame, bool a_primary, bool a_secondary);
    void Functionba7e70(const hkTransform&, const EntityTransform&, void*);
    void Functionba7db0(const hkTransform&, const EntityTransform&, void*);
    void Functionba8240(const hkTransform&, const EntityTransform&, void*);
    void Functionba7f50(float, const hkTransform&, const EntityTransform&);

    BodyArray    grabbedBodies;           // 38
    std::int32_t maxNumObjectsPicked;     // 48
    float        maxMassOfObject;         // 4C
    float        maxDistance;             // 50
    float        impulseWhenObject;       // 54
    float        impulseWhenNoObject;     // 58
    hkVector4    capturedObjectPosition;  // 60
    hkVector4    capturedObjectsOffset;   // 70
};
