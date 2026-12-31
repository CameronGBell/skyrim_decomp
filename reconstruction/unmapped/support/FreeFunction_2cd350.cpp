// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x2cd350 Function2cd350
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none.
#include "FreeFunction_2cd350.h"

// Computes the 3D Euclidean length of a vector stored in the low three lanes of an SSE register.
static inline float Length3(const __m128 a_v)
{
    const __m128 sq = _mm_mul_ps(a_v, a_v);                                  // squares each vector lane
    const __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);       // adds y squared to x
    const __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sumXY);   // adds z squared to sum
    const __m128 broadcast = _mm_shuffle_ps(sumXYZ, sumXYZ, 0x00);           // broadcasts squared length scalar
    float        out;
    _mm_store_ss(&out, _mm_sqrt_ss(broadcast));                              // stores scalar square root
    return out;
}

// Updates collision dispatcher TOI penetration parameters from a modified copy of the physics world's settings.
void Function2cd350(bool a_enable, WorldWrapper_2cd350* a_world, float a_forcedTois)
{
    if (!a_world) {
        return;
    }

    if (!a_world->GetWorld()) {
        return;
    }

    Dispatcher_2cd350* dispatcher = a_world->GetWorld()->dispatcherD8;
    if (!dispatcher) {
        return;
    }

    WorldCinfo_2cd350 cinfo(a_world->worldCinfoC5E0);
    cinfo.toiThresholdsD8.simplifiedToi = 3.0f;
    cinfo.toiThresholdsD8.toi = 3.0f;
    cinfo.toiThresholdsD8.toiHigher = g_toiHigher1b5be68;
    if (a_enable) {
        cinfo.toiThresholdsD8.toiForced = a_forcedTois;
    } else {
        cinfo.toiThresholdsD8.toiForced = g_toiForced1b5be8c;
    }

    DispatcherParams_2cd350 params;
    const float             gravLen = Length3(a_world->GetWorld()->gravity20);
    if (gravLen == 0.0f) {
        params.gravityLen00 = g_defaultGravity1824808;
    } else {
        params.gravityLen00 = gravLen;
    }

    params.subVal04 = a_world->GetWorld()->subC8->val10;
    params.minPsiDeltaTime08 = cinfo.expectedMinPsiDeltaTime70;
    params.maxLinearVelocity0C = cinfo.expectedMaxLinearVelocity68;
    params.toiThresholds10 = cinfo.toiThresholdsD8;
    params.multiThreaded28 = cinfo.simulationTypeE9 >= 2;
    params.genModeEq2_29 = cinfo.contactPointGeneration84 == 2;
    params.genModeGe1_2A = cinfo.contactPointGeneration84 >= 1;
    params.u20 = 1;
    params.u22 = 3;
    params.u24 = 4;
    params.u26 = 5;
    params.weldRejection2B = cinfo.enableToiWeldRejectionA8;

    dispatcher->ApplyParams_b35320(params);
    a_world->flagC702 = a_enable;
}
