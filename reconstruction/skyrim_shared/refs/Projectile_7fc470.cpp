// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: Projectile::GetConeEndpoints and the operators of NiPoint3.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7fc470 Projectile::GetConeEndpoints
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_e_o2.cpp:1217
// Adapted bodies: Projectile::GetConeEndpoints and the operators of NiPoint3, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// fStep, fAngle, fPitch, fYaw, fCosPitch, kDirection: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kFullCircle: GUESS(low); names chosen here
#include "Projectile_7fc470.h"

// Finds points that lie evenly around the far end of a cone that starts at the origin and opens by the spread.
void Projectile::GetConeEndpoints(NiPoint3* apPoints, int aiNumPoints, const NiPoint3& arOrigin, float afHeading, float afLooking, float afSpread, float afRange,
                                  float afAngleOffset)
{
    constexpr float kFullCircle = 6.2831853f;

    for (int i = 0; i < aiNumPoints; ++i) {
        float fStep = 1.0f / aiNumPoints;
        float fAngle = i * fStep * kFullCircle + afAngleOffset;
        float fPitch = sinf(fAngle) * afSpread + afLooking;
        float fYaw = cosf(fAngle) * afSpread + afHeading;
        float fCosPitch = cosf(fPitch);
        NiPoint3 kDirection(sinf(fYaw) * fCosPitch, cosf(fYaw) * fCosPitch, -sinf(fPitch));
        apPoints[i] = kDirection * afRange + arOrigin;
    }
}
