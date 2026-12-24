// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3b2020 Object3b2020::Set34
// CI hash: 0x3b2020 ?Set34@Object3b2020@@QEAAX_N@Z
// 0x3b2b20 Object3b2b20::Set55
// CI hash: 0x3b2b20 ?Set55@Object3b2b20@@QEAAX_N@Z
// 0x3f2a50 Object3f2a50::Set28
// CI hash: 0x3f2a50 ?Set28@Object3f2a50@@QEAAXPEAX@Z
// 0x425850 Object425850::Set1D0
// CI hash: 0x425850 ?Set1D0@Object425850@@QEAAX_N@Z
// 0x4ecde0 Object4ecde0::Set70
// CI hash: 0x4ecde0 ?Set70@Object4ecde0@@QEAAXM@Z
// 0x5057d0 Object5057d0::Raise10
// CI hash: 0x5057d0 ?Raise10@Object5057d0@@QEAAXXZ
// 0x5e6c40 Object5e6c40::Set98
// CI hash: 0x5e6c40 ?Set98@Object5e6c40@@QEAAXI@Z
// 0x626d70 Object626d70::Set2B1
// CI hash: 0x626d70 ?Set2B1@Object626d70@@QEAAX_N@Z
// 0x6e9340 Object6e9340::Set139
// CI hash: 0x6e9340 ?Set139@Object6e9340@@QEAAX_N@Z
// 0x8755b0 Object8755b0::Set10
// CI hash: 0x8755b0 ?Set10@Object8755b0@@QEAAXPEAX@Z
// 0xa6a380 Objecta6a380::Is1In40
// CI hash: 0xa6a380 ?Is1In40@Objecta6a380@@QEBA_NXZ
// 0xa6a390 Objecta6a390::Set40
// CI hash: 0xa6a390 ?Set40@Objecta6a390@@QEAAXI@Z
// Adapted bodies: none.
#include "Object3b2020.h"

// Sets unk34.
void Object3b2020::Set34(bool a_value)
{
    unk34 = a_value;
}

// Sets unk55.
void Object3b2b20::Set55(bool a_value)
{
    unk55 = a_value;
}

// Sets unk28.
void Object3f2a50::Set28(void* a_value)
{
    unk28 = a_value;
}

// Sets unk1D0.
void Object425850::Set1D0(bool a_value)
{
    unk1D0 = a_value;
}

// Sets unk70.
void Object4ecde0::Set70(float a_value)
{
    unk70 = a_value;
}

// Turns unk10 on.
void Object5057d0::Raise10()
{
    unk10 = true;
}

// Sets unk98.
void Object5e6c40::Set98(std::uint32_t a_value)
{
    unk98 = a_value;
}

// Sets unk2B1.
void Object626d70::Set2B1(bool a_value)
{
    unk2B1 = a_value;
}

// Sets unk139.
void Object6e9340::Set139(bool a_value)
{
    unk139 = a_value;
}

// Sets unk10.
void Object8755b0::Set10(void* a_value)
{
    unk10 = a_value;
}

// Whether unk40 is 1.
bool Objecta6a380::Is1In40() const
{
    return unk40 == 1;
}

// Sets unk40.
void Objecta6a390::Set40(std::uint32_t a_value)
{
    unk40 = a_value;
}
