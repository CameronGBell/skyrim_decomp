// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x145250 Object145250::Set78
// CI hash: 0x145250 ?Set78@Object145250@@QEAAX_N@Z
// 0x186f60 Object186f60::Set18
// CI hash: 0x186f60 ?Set18@Object186f60@@QEAAX_N@Z
// 0x1ce5d0 Object1ce5d0::SetFlag40In438
// CI hash: 0x1ce5d0 ?SetFlag40In438@Object1ce5d0@@QEAAX_N@Z
// 0x1cff00 Object1cff00::SetFlag20In438
// CI hash: 0x1cff00 ?SetFlag20In438@Object1cff00@@QEAAX_N@Z
// 0x1e6120 Object1e6120::SetFlag1000In10
// CI hash: 0x1e6120 ?SetFlag1000In10@Object1e6120@@QEAAX_N@Z
// 0x1e61d0 Object1e6120::SetFlag80In10
// CI hash: 0x1e61d0 ?SetFlag80In10@Object1e6120@@QEAAX_N@Z
// 0x1e6200 Object1e6120::SetFlag10000In10
// CI hash: 0x1e6200 ?SetFlag10000In10@Object1e6120@@QEAAX_N@Z
// 0x213eb0 Object213eb0::Set48
// CI hash: 0x213eb0 ?Set48@Object213eb0@@QEAAXPEAX@Z
// 0x257f00 Object257f00::Set24
// CI hash: 0x257f00 ?Set24@Object257f00@@QEAAXM@Z
// 0x28bca0 Object28bca0::Get19B
// CI hash: 0x28bca0 ?Get19B@Object28bca0@@QEBA_NXZ
// 0x295670 Object295670::Set20
// CI hash: 0x295670 ?Set20@Object295670@@QEAAXI@Z
// 0x2956f0 Object295670::Set24
// CI hash: 0x2956f0 ?Set24@Object295670@@QEAAXI@Z
// 0x295770 Object295670::Set3C
// CI hash: 0x295770 ?Set3C@Object295670@@QEAAXM@Z
// 0x295860 Object295670::Set28
// CI hash: 0x295860 ?Set28@Object295670@@QEAAXI@Z
// 0x295870 Object295670::Set68
// CI hash: 0x295870 ?Set68@Object295670@@QEAAXI@Z
// 0x295890 Object295670::Set2C
// CI hash: 0x295890 ?Set2C@Object295670@@QEAAXM@Z
// 0x2958b0 Object295670::Set30
// CI hash: 0x2958b0 ?Set30@Object295670@@QEAAXM@Z
// 0x2958d0 Object295670::Set44
// CI hash: 0x2958d0 ?Set44@Object295670@@QEAAXM@Z
// 0x2958f0 Object295670::Set6C
// CI hash: 0x2958f0 ?Set6C@Object295670@@QEAAXM@Z
// 0x295910 Object295670::Set40
// CI hash: 0x295910 ?Set40@Object295670@@QEAAXM@Z
// 0x295930 Object295670::Set70
// CI hash: 0x295930 ?Set70@Object295670@@QEAAXM@Z
// 0x295950 Object295670::Set74
// CI hash: 0x295950 ?Set74@Object295670@@QEAAXM@Z
// 0x2b72f0 Object2b72f0::Set38
// CI hash: 0x2b72f0 ?Set38@Object2b72f0@@QEAAX_N@Z
// 0x2bf6c0 Object2bf6c0::SetFlag20000In10
// CI hash: 0x2bf6c0 ?SetFlag20000In10@Object2bf6c0@@QEAAX_N@Z
// 0x2bf6f0 Object2bf6c0::Get28
// CI hash: 0x2bf6f0 ?Get28@Object2bf6c0@@QEBAPEAXXZ
// 0x2c0430 Object2c0430::Set168
// CI hash: 0x2c0430 ?Set168@Object2c0430@@QEAAX_N@Z
// Adapted bodies: none.
#include "Object145250.h"

// Sets unk78.
void Object145250::Set78(bool a_value)
{
    unk78 = a_value;
}

// Sets unk18.
void Object186f60::Set18(bool a_value)
{
    unk18 = a_value;
}

// Sets or clears the flag 0x40 of unk438.
void Object1ce5d0::SetFlag40In438(bool a_value)
{
    if (a_value) {
        unk438 |= 0x40;
    }
    else {
        unk438 &= ~0x40u;
    }
}

// Sets or clears the flag 0x20 of unk438.
void Object1cff00::SetFlag20In438(bool a_value)
{
    if (a_value) {
        unk438 |= 0x20;
    }
    else {
        unk438 &= ~0x20u;
    }
}

// Sets or clears the flag 0x1000 of unk10.
void Object1e6120::SetFlag1000In10(bool a_value)
{
    if (a_value) {
        unk10 |= 0x1000;
    }
    else {
        unk10 &= ~0x1000u;
    }
}

// Sets or clears the flag 0x80 of unk10.
void Object1e6120::SetFlag80In10(bool a_value)
{
    if (a_value) {
        unk10 |= 0x80;
    }
    else {
        unk10 &= ~0x80u;
    }
}

// Sets or clears the flag 0x10000 of unk10.
void Object1e6120::SetFlag10000In10(bool a_value)
{
    if (a_value) {
        unk10 |= 0x10000;
    }
    else {
        unk10 &= ~0x10000u;
    }
}

// Sets unk48.
void Object213eb0::Set48(void* a_value)
{
    unk48 = a_value;
}

// Sets unk24.
void Object257f00::Set24(float a_value)
{
    unk24 = a_value;
}

// The value of unk19B.
bool Object28bca0::Get19B() const
{
    return unk19B;
}

// Sets unk20.
void Object295670::Set20(std::uint32_t a_value)
{
    unk20 = a_value;
}

// Sets unk24.
void Object295670::Set24(std::uint32_t a_value)
{
    unk24 = a_value;
}

// Sets unk3C.
void Object295670::Set3C(float a_value)
{
    unk3C = a_value;
}

// Sets unk28.
void Object295670::Set28(std::uint32_t a_value)
{
    unk28 = a_value;
}

// Sets unk68.
void Object295670::Set68(std::uint32_t a_value)
{
    unk68 = a_value;
}

// Sets unk2C.
void Object295670::Set2C(float a_value)
{
    unk2C = a_value;
}

// Sets unk30.
void Object295670::Set30(float a_value)
{
    unk30 = a_value;
}

// Sets unk44.
void Object295670::Set44(float a_value)
{
    unk44 = a_value;
}

// Sets unk6C.
void Object295670::Set6C(float a_value)
{
    unk6C = a_value;
}

// Sets unk40.
void Object295670::Set40(float a_value)
{
    unk40 = a_value;
}

// Sets unk70.
void Object295670::Set70(float a_value)
{
    unk70 = a_value;
}

// Sets unk74.
void Object295670::Set74(float a_value)
{
    unk74 = a_value;
}

// Sets unk38.
void Object2b72f0::Set38(bool a_value)
{
    unk38 = a_value;
}

// Sets or clears the flag 0x20000 of unk10.
void Object2bf6c0::SetFlag20000In10(bool a_value)
{
    if (a_value) {
        unk10 |= 0x20000;
    }
    else {
        unk10 &= ~0x20000u;
    }
}

// unk130->unk28, or 0 when unk130 is missing.
void* Object2bf6c0::Get28() const
{
    return unk130 ? unk130->unk28 : nullptr;
}

// Sets unk130->unk168 when unk130 is present.
void Object2c0430::Set168(bool a_value)
{
    if (unk130) {
        unk130->unk168 = a_value;
    }
}
