// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x696970 Actor::Function696970
#include "Actor_696970.h"

struct ScaledPos696970
{
    float x;
    float y;
    float z;
};

static inline float GetReal696970(const __m128& a_vector)
{
    float real;
    // read the lowest lane of the packed vector as a scalar float
    _mm_store_ss(&real, _mm_shuffle_ps(a_vector, a_vector, _MM_SHUFFLE(0, 0, 0, 0)));
    return real;
}

static inline ScaledPos696970 ToScaledPos696970(const __m128& a_quad, float a_scale)
{
    ScaledPos696970 point;
    point.x = GetReal696970(a_quad) * a_scale;
    // extract the second lane for the y coordinate
    point.y = GetReal696970(_mm_shuffle_ps(a_quad, a_quad, _MM_SHUFFLE(1, 1, 1, 1))) * a_scale;
    // extract the third lane for the z coordinate
    point.z = GetReal696970(_mm_shuffle_ps(a_quad, a_quad, _MM_SHUFFLE(2, 2, 2, 2))) * a_scale;
    return point;
}

bool Actor::Function696970(float a_height)
{
    bool result = true;
    if (holderF8) {
        if (Target696970* target = holderF8->Function722110()) {
            if (NiAVObject696970* root = Get3D2()) {
                Names696970* names = Function1544f0();
                if (Bone696970* bone = root->GetBoneFromName(names->name228, true)) {
                    float         boneZ = bone->valueA8;
                    Point3_696970 pos;
                    target->GetPos(pos, true);
                    ScaledPos696970 scaled = ToScaledPos696970(pos.quad, g_worldScale696970);
                    result = (boneZ - scaled.z) <= a_height;
                }
            }
        }
    }
    return result;
}
