// Source exposure: binary-analysis (pinned local image).
// Code origin: original reconstruction.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xaa5260 Objaa5260::Functionaa5260
// Adapted bodies: none
// CI hash: 0xaa5260 ?Functionaa5260@Objaa5260@@QEAAXAEAY02$$CBT__m128@@@Z
#include "Objaa5260.h"

// Recover the quaternion using the trace or the largest diagonal entry.
void Objaa5260::Functionaa5260(const __m128 (&columns)[3])
{
    // Each column holds three coordinates and an unused fourth lane.
    const float trace = columns[0].m128_f32[0] + columns[1].m128_f32[1] + columns[2].m128_f32[2];
    alignas(16) float q[4];
    if (trace > 0.0f) {
        const float root = sqrtf(trace + 1.0f);
        const float scale = 0.5f / root;
        q[0] = (columns[1].m128_f32[2] - columns[2].m128_f32[1]) * scale;
        q[1] = (columns[2].m128_f32[0] - columns[0].m128_f32[2]) * scale;
        q[2] = (columns[0].m128_f32[1] - columns[1].m128_f32[0]) * scale;
        q[3] = 0.5f * root;
    } else {
        const int next[] = {1, 2, 0};
        int i = 0;
        if (columns[1].m128_f32[1] > columns[0].m128_f32[0]) {
            i = 1;
        }
        if (columns[2].m128_f32[2] > columns[i].m128_f32[i]) {
            i = 2;
        }
        const int j = next[i];
        const int k = next[j];
        const float root = sqrtf((columns[i].m128_f32[i] - (columns[j].m128_f32[j] + columns[k].m128_f32[k])) + 1.0f);
        const float scale = 0.5f / root;
        q[i] = 0.5f * root;
        q[3] = (columns[j].m128_f32[k] - columns[k].m128_f32[j]) * scale;
        q[j] = (columns[j].m128_f32[i] + columns[i].m128_f32[j]) * scale;
        q[k] = (columns[k].m128_f32[i] + columns[i].m128_f32[k]) * scale;
    }
    // Copy all four components from the aligned temporary.
    vector = _mm_load_ps(q);
}
