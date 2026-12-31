// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, afX, afY, afZ, arPoint, afScale, Projectile, GetConeEndpoints, apPoints, aiNumPoints, arOrigin, afHeading, afLooking, afSpread, afRange, afAngleOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:28, for NiPoint3::operator+ (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/N/NiPoint3.cpp:43, for NiPoint3::operator* (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; MIT)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:33, for NiPoint3::operator+ (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
// Resembles powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:63, for NiPoint3::operator* (found by the origin check after drafting; the body was not opened while drafting; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderlightingproperty.cpp:417 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 holds the same helper as NiPoint3::operator+ (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:105 holds the same helper as NiPoint3::operator* (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 holds the same helper as NiPoint3::operator= (found by the origin check; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1321 resembles NiPoint3::operator+ (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderlightingproperty.cpp:48 resembles NiPoint3::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float afX, float afY, float afZ) : x(afX), y(afY), z(afZ) {}

    NiPoint3& operator=(const NiPoint3& arPoint)
    {
        x = arPoint.x;
        y = arPoint.y;
        z = arPoint.z;
        return *this;
    }

    NiPoint3 operator*(float afScale) const { return NiPoint3(x * afScale, y * afScale, z * afScale); }
    NiPoint3 operator+(const NiPoint3& arPoint) const { return NiPoint3(x + arPoint.x, y + arPoint.y, z + arPoint.z); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

// No data members: only a static function is needed here.
class Projectile
{
public:
    // Finds points that lie evenly around the far end of a cone.
    static void GetConeEndpoints(NiPoint3* apPoints, int aiNumPoints, const NiPoint3& arOrigin, float afHeading, float afLooking, float afSpread, float afRange,
                                 float afAngleOffset);  // compared: 0x7fc470
};
