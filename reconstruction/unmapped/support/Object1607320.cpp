// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1607320 Object1607320::Raise58
// CI hash: 0x1607320 ?Raise58@Object1607320@@QEAAXXZ
// 0x1609020 Object1609020::Is1In60
// CI hash: 0x1609020 ?Is1In60@Object1609020@@QEBA_NXZ
// 0x160a3d0 Object160a3d0::Set58
// CI hash: 0x160a3d0 ?Set58@Object160a3d0@@QEAAX_N@Z
// 0x160a3e0 Object160a3d0::HasB0
// CI hash: 0x160a3e0 ?HasB0@Object160a3d0@@QEBA_NXZ
// 0x160a400 Object160a3d0::Set78And88
// CI hash: 0x160a400 ?Set78And88@Object160a3d0@@QEAAXMM@Z
// 0x160a420 Object160a3d0::Set74And84
// CI hash: 0x160a420 ?Set74And84@Object160a3d0@@QEAAXMM@Z
// 0x160a440 Object160a3d0::Set70And80
// CI hash: 0x160a440 ?Set70And80@Object160a3d0@@QEAAXMM@Z
// 0x160a460 Object160a3d0::Set6CAnd7C
// CI hash: 0x160a460 ?Set6CAnd7C@Object160a3d0@@QEAAXMM@Z
// 0x160a5f0 Object160a5f0::Raise59
// CI hash: 0x160a5f0 ?Raise59@Object160a5f0@@QEAAXXZ
// 0x1611860 Object1611860::SetE0
// CI hash: 0x1611860 ?SetE0@Object1611860@@QEAAX_N@Z
// 0x1615930 Object1615930::Clear71
// CI hash: 0x1615930 ?Clear71@Object1615930@@QEAAXXZ
// 0x161bee0 Object161bee0::Raise99
// CI hash: 0x161bee0 ?Raise99@Object161bee0@@QEAAXXZ
// 0x161bef0 Object161bee0::Clear9A
// CI hash: 0x161bef0 ?Clear9A@Object161bee0@@QEAAXXZ
// 0x1620db0 Object1620db0::Set60
// CI hash: 0x1620db0 ?Set60@Object1620db0@@QEAAXPEAX@Z
// 0x1622a30 Object1622a30::Set70And74
// CI hash: 0x1622a30 ?Set70And74@Object1622a30@@QEAAXMM@Z
// Adapted bodies: none.
#include "Object1607320.h"

// Turns unk58 on.
void Object1607320::Raise58()
{
    unk58 = true;
}

// Whether unk60 is 1.
bool Object1609020::Is1In60() const
{
    return unk60 == 1;
}

// Sets unk58.
void Object160a3d0::Set58(bool a_value)
{
    unk58 = a_value;
}

// Whether unkB0 is present.
bool Object160a3d0::HasB0() const
{
    return unkB0 != nullptr;
}

// Sets unk78 and unk88.
void Object160a3d0::Set78And88(float a_value, float a_second)
{
    unk78 = a_value;
    unk88 = a_second;
}

// Sets unk74 and unk84.
void Object160a3d0::Set74And84(float a_value, float a_second)
{
    unk74 = a_value;
    unk84 = a_second;
}

// Sets unk70 and unk80.
void Object160a3d0::Set70And80(float a_value, float a_second)
{
    unk70 = a_value;
    unk80 = a_second;
}

// Sets unk6C and unk7C.
void Object160a3d0::Set6CAnd7C(float a_value, float a_second)
{
    unk6C = a_value;
    unk7C = a_second;
}

// Turns unk59 on.
void Object160a5f0::Raise59()
{
    unk59 = true;
}

// Sets unkE0.
void Object1611860::SetE0(bool a_value)
{
    unkE0 = a_value;
}

// Turns unk71 off.
void Object1615930::Clear71()
{
    unk71 = false;
}

// Turns unk99 on.
void Object161bee0::Raise99()
{
    unk99 = true;
}

// Turns unk9A off.
void Object161bee0::Clear9A()
{
    unk9A = false;
}

// Sets unk60.
void Object1620db0::Set60(void* a_value)
{
    unk60 = a_value;
}

// Sets unk70 and unk74.
void Object1622a30::Set70And74(float a_value, float a_second)
{
    unk70 = a_value;
    unk74 = a_second;
}
