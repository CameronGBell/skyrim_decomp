// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x10ec630 Object10ec630::Set18
// CI hash: 0x10ec630 ?Set18@Object10ec630@@QEAAXM@Z
// 0x10ec680 Object10ec630::Set10
// CI hash: 0x10ec680 ?Set10@Object10ec630@@QEAAXM@Z
// 0x10ec6a0 Object10ec630::Set14
// CI hash: 0x10ec6a0 ?Set14@Object10ec630@@QEAAXM@Z
// 0x1135f70 Object1135f70::GetCount18
// CI hash: 0x1135f70 ?GetCount18@Object1135f70@@QEBAIXZ
// 0x1135f90 Object1135f70::GetCount28
// CI hash: 0x1135f90 ?GetCount28@Object1135f70@@QEBAIXZ
// 0x1138290 Object1138290::Set1C
// CI hash: 0x1138290 ?Set1C@Object1138290@@QEAAXI@Z
// 0x11382b0 Object1138290::Set2C
// CI hash: 0x11382b0 ?Set2C@Object1138290@@QEAAXI@Z
// 0x11d11c0 Object11d11c0::Is0In160
// CI hash: 0x11d11c0 ?Is0In160@Object11d11c0@@QEBA_NXZ
// 0x11d4460 Object11d4460::Set78
// CI hash: 0x11d4460 ?Set78@Object11d4460@@QEAAXPEAX@Z
// 0x11f6220 Object11f6220::Is2In28
// CI hash: 0x11f6220 ?Is2In28@Object11f6220@@QEBA_NXZ
// 0x11f6320 Object11f6320::Is0In28
// CI hash: 0x11f6320 ?Is0In28@Object11f6320@@QEBA_NXZ
// 0x1200220 Object1200220::Set70
// CI hash: 0x1200220 ?Set70@Object1200220@@QEAAXM@Z
// 0x1213880 Object1213880::Set118
// CI hash: 0x1213880 ?Set118@Object1213880@@QEAAXPEAX@Z
// 0x1223db0 Object1223db0::Set70
// CI hash: 0x1223db0 ?Set70@Object1223db0@@QEAAXPEAX@Z
// 0x1223dc0 Object1223db0::Set78
// CI hash: 0x1223dc0 ?Set78@Object1223db0@@QEAAXPEAX@Z
// 0x12250b0 Object12250b0::Set68
// CI hash: 0x12250b0 ?Set68@Object12250b0@@QEAAXPEAX@Z
// 0x1231970 Object1231970::Set180
// CI hash: 0x1231970 ?Set180@Object1231970@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Object10ec630.h"

// Sets unk18.
void Object10ec630::Set18(float a_value)
{
    unk18 = a_value;
}

// Sets unk10.
void Object10ec630::Set10(float a_value)
{
    unk10 = a_value;
}

// Sets unk14.
void Object10ec630::Set14(float a_value)
{
    unk14 = a_value;
}

// unk18 without its highest bit.
std::uint32_t Object1135f70::GetCount18() const
{
    return unk18 & ~0x80000000u;
}

// unk28 without its highest bit.
std::uint32_t Object1135f70::GetCount28() const
{
    return unk28 & ~0x80000000u;
}

// Sets unk1C.
void Object1138290::Set1C(std::uint32_t a_value)
{
    unk1C = a_value;
}

// Sets unk2C.
void Object1138290::Set2C(std::uint32_t a_value)
{
    unk2C = a_value;
}

// Whether unk160 is 0.
bool Object11d11c0::Is0In160() const
{
    return unk160 == 0;
}

// Sets unk78.
void Object11d4460::Set78(void* a_value)
{
    unk78 = a_value;
}

// Whether unk28 is 2.
bool Object11f6220::Is2In28() const
{
    return unk28 == 2;
}

// Whether unk28 is 0.
bool Object11f6320::Is0In28() const
{
    return unk28 == 0;
}

// Sets unk70.
void Object1200220::Set70(float a_value)
{
    unk70 = a_value;
}

// Sets unk118.
void Object1213880::Set118(void* a_value)
{
    unk118 = a_value;
}

// Sets unk70.
void Object1223db0::Set70(void* a_value)
{
    unk70 = a_value;
}

// Sets unk78.
void Object1223db0::Set78(void* a_value)
{
    unk78 = a_value;
}

// Sets unk68.
void Object12250b0::Set68(void* a_value)
{
    unk68 = a_value;
}

// Sets unk180.
void Object1231970::Set180(void* a_value)
{
    unk180 = a_value;
}
