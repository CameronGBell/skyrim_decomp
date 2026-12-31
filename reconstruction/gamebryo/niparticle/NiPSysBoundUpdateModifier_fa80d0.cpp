// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfa80d0 NiPSysBoundUpdateModifier::Update
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_b_f2_mnipoint3a-nipoint3copy.cpp:14 (CC0-1.0)
// Adapted bodies: NiPSysBoundUpdateModifier::Update, IsKindOf, MinFloat, MaxFloat, SetCenterAndRadius from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// IsKindOf, MinFloat, MaxFloat, SetCenterAndRadius: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MinInt, MaxInt, a_left, a_right: GUESS(low); as in the merged unmapped/support/NiPSysBoundUpdateModifier_fa8580.h
// kParticlesPerUpdate, a_bound, a_center, a_radius, a_object, a_type, type, activeCount, particleRadii, particleSizes, step, radius, index, total: GUESS(low); names chosen here
// lowX, lowY, lowZ, highX, highY, highZ, lowest, highest: GUESS(low); names chosen here
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00620000_o2.cpp:25401 resembles MinInt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00620000_o2.cpp:39184 resembles MaxInt (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_c_f2.cpp:261 resembles MinFloat (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140180a80.cpp:469 resembles MaxFloat (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/monitor/monitorstreamanalyzer/hkmonitorstreamanalyzer.cpp:15 resembles MaxFloat (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/base/monitor/monitorstreamanalyzer/hkmonitorstreamanalyzer.cpp:53 resembles MaxFloat (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysdata_o2_variant.cpp:398 resembles SetCenterAndRadius (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niparticle/nipsysdata_o2_variant.cpp:562 resembles SetCenterAndRadius (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// g_pointOrigin331c458: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
#include "NiPSysBoundUpdateModifier_fa80d0.h"

namespace
{
// About how many particles one update looks at.
constexpr int kParticlesPerUpdate = 50;

// The smaller of two integers.
inline int MinInt(int a_left, int a_right) { return a_left < a_right ? a_left : a_right; }

// The larger of two integers.
inline int MaxInt(int a_left, int a_right) { return a_left > a_right ? a_left : a_right; }

// The smaller of two numbers.
inline float MinFloat(float a_left, float a_right) { return a_left < a_right ? a_left : a_right; }

// The larger of two numbers.
inline float MaxFloat(float a_left, float a_right) { return a_left > a_right ? a_left : a_right; }

// Gives a bound a new centre and radius in one step.
// NOTE: original sets the two members one by one in other places: for the bounds of single updates and for the result of all of them.
inline void SetCenterAndRadius(NiBound& a_bound, const NiPoint3& a_center, float a_radius)
{
    a_bound.m_kCenter = a_center;
    a_bound.m_fRadius = a_radius;
}

// Whether an object is of a type or of one derived from it. The object must be there:
// unlike NiIsKindOf of the included header, which also takes an absent object, the original does not ask for that here.
inline bool IsKindOf(const NiObject* a_object, const NiRTTI* a_type)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->GetBaseRTTI()) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}
}

// Computes the bound of the particles and gives it to the particle system.
// Mesh and strip particles have their own ways; for all others a sphere around the box of the particles is used.
bool NiPSysBoundUpdateModifier::Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3*, NiColorA*)
{
    const std::uint16_t activeCount = a_particleData->numVertices;
    if (!activeCount) {
        SetCenterAndRadius(a_particleData->bound, g_pointOrigin331c458, 0.0f);
        updateIndex = 0;
    } else if (IsKindOf(a_particleData, &g_rtti331f1f8)) {
        UpdateMeshBounds(a_time, static_cast<NiMeshPSysData*>(a_particleData));
    } else if (IsKindOf(a_particleData, &g_rtti331f4d8)) {
        UpdateStripBounds(a_time, static_cast<BSStripPSysData*>(a_particleData), a_position);
    } else {
        if (updateSkip == kNotSet) {
            SetUpdateSkip(static_cast<std::int16_t>(a_particleData->maxNumVertices / kParticlesPerUpdate + 1));
        }

        // The box around every step-th particle, from the current one on.
        const float* particleRadii = a_particleData->radii;
        const float* particleSizes = a_particleData->sizes;
        const int step = MaxInt(MinInt(updateSkip, activeCount / kParticlesPerUpdate + 1), 1);
        float lowX = a_position[0].x;
        float lowY = a_position[0].y;
        float lowZ = a_position[0].z;
        float highX = lowX;
        float highY = lowY;
        float highZ = lowZ;
        for (int index = updateIndex; index < activeCount; index += step) {
            const float radius = particleSizes[index] * particleRadii[index];
            lowX = MinFloat(lowX, a_position[index].x - radius);
            highX = MaxFloat(highX, a_position[index].x + radius);
            lowY = MinFloat(lowY, a_position[index].y - radius);
            highY = MaxFloat(highY, a_position[index].y + radius);
            lowZ = MinFloat(lowZ, a_position[index].z - radius);
            highZ = MaxFloat(highZ, a_position[index].z + radius);
        }

        // The sphere around that box is the bound of this update. Bounds past the last step are out of use.
        const NiPoint3 lowest(lowX, lowY, lowZ);
        const NiPoint3 highest(highX, highY, highZ);
        bounds[updateIndex].m_kCenter = (lowest + highest) * 0.5f;
        bounds[updateIndex].m_fRadius = sqrtf((highest - lowest).SqrLength()) * 0.5f;
        for (int index = step; index < updateSkip; ++index) {
            bounds[index].m_kCenter = g_pointOrigin331c458;
            bounds[index].m_fRadius = 0.0f;
        }

        // The result holds the bounds of all updates that found particles.
        // NOTE: original starts at 1, so the bound of update 0 counts only during update 0 itself.
        NiBound total;
        total.m_kCenter = bounds[updateIndex].m_kCenter;
        total.m_fRadius = bounds[updateIndex].m_fRadius;
        for (int index = 1; index < step; ++index) {
            if (bounds[index].m_fRadius != 0.0f) {
                total.Merge(&bounds[index]);
            }
        }
        a_particleData->bound.m_kCenter = total.m_kCenter;
        a_particleData->bound.m_fRadius = total.m_fRadius;
        if (a_particleData->bound.m_fRadius == 0.0f) {
            a_particleData->bound.m_fRadius = a_particleData->radii[0] * a_particleData->sizes[0];
        }

        ++updateIndex;
        if (updateIndex >= step) {
            updateIndex = 0;
        }
    }

    SetCenterAndRadius(target->modelBound, a_particleData->bound.m_kCenter, a_particleData->bound.m_fRadius);
    return true;
}
