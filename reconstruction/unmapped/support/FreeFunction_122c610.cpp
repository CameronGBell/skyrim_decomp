// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x122c610 Function122c610
// CI hash: 0x122c610 ?Function122c610@@YAXPEAX0@Z
// Adapted bodies: none
#include "FreeFunction_122c610.h"

namespace
{
    struct Vec3_122c610
    {
        float x;  // 00
        float y;  // 04
        float z;  // 08
    };

    struct Mat3_122c610
    {
        float m00, m01, m02;  // 00..0B
        float m10, m11, m12;  // 0C..17
        float m20, m21, m22;  // 18..23
    };

    struct TransformObj122c610
    {
        std::uint64_t unk00[8];  // 00..3F
        float rx;  // 40
        float ry;  // 44
        float rz;  // 48
    };

    struct Data122c610
    {
        TransformObj122c610* obj;  // 00
        Vec3_122c610* out;         // 08
    };

    struct OwnerSlot122c610
    {
        void* owner;  // 00 (located 8 bytes before adjusted subobject pointer)
    };

    extern "C" void __fastcall Helper_11d66a0(void* a_owner, Mat3_122c610* a_out);                            // 0x11d66a0
    extern "C" void __fastcall Helper_120e350(float a_rz, float a_rx, float a_ry, Mat3_122c610* a_out);     // 0x120e350
    extern "C" void __fastcall Helper_edf800(const Mat3_122c610* a_mat, float* a_z, float* a_x, float* a_y); // 0xedf800
}

// Multiplies owner and object 3x3 rotation matrices and extracts Euler angles into out.
void Function122c610(void* a_self, void* a_data)
{
    void* owner = (static_cast<OwnerSlot122c610*>(a_self) - 1)->owner;
    auto* data = static_cast<Data122c610*>(a_data);
    Mat3_122c610 m1;
    Helper_11d66a0(owner, &m1);
    float a00 = m1.m00, a01 = m1.m01, a02 = m1.m02;
    float a10 = m1.m10, a11 = m1.m11, a12 = m1.m12;
    float a20 = m1.m20, a21 = m1.m21, a22 = m1.m22;
    TransformObj122c610* obj = data->obj;
    Mat3_122c610 m2;
    Helper_120e350(obj->rz, obj->rx, obj->ry, &m2);
    Mat3_122c610 p;
    p.m00 = m2.m00 * a00 + m2.m10 * a10 + m2.m20 * a20;
    p.m10 = m2.m00 * a01 + m2.m10 * a11 + m2.m20 * a21;
    p.m20 = m2.m00 * a02 + m2.m10 * a12 + m2.m20 * a22;
    p.m01 = m2.m01 * a00 + m2.m11 * a10 + m2.m21 * a20;
    p.m11 = m2.m01 * a01 + m2.m11 * a11 + m2.m21 * a21;
    p.m21 = m2.m01 * a02 + m2.m11 * a12 + m2.m21 * a22;
    p.m02 = m2.m02 * a00 + m2.m12 * a10 + m2.m22 * a20;
    p.m12 = m2.m02 * a01 + m2.m12 * a11 + m2.m22 * a21;
    p.m22 = m2.m02 * a02 + m2.m12 * a12 + m2.m22 * a22;
    Vec3_122c610* out = data->out;
    Helper_edf800(&p, &out->z, &out->x, &out->y);
}
