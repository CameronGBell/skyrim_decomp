// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xe79770 Objecte79770::Lacks20
// CI hash: 0xe79770 ?Lacks20@Objecte79770@@QEBA_NXZ
// 0xe9f790 Objecte9f790::SetF8
// CI hash: 0xe9f790 ?SetF8@Objecte9f790@@QEAAXPEAX@Z
// 0xee4380 Objectee4380::Get20C
// CI hash: 0xee4380 ?Get20C@Objectee4380@@QEBA_NXZ
// 0xee4390 Objectee4380::Set20C
// CI hash: 0xee4390 ?Set20C@Objectee4380@@QEAAX_N@Z
// 0xee43a0 Objectee4380::Get20D
// CI hash: 0xee43a0 ?Get20D@Objectee4380@@QEBA_NXZ
// 0xf08ca0 Objectf08ca0::Set0C
// CI hash: 0xf08ca0 ?Set0C@Objectf08ca0@@QEAAXI@Z
// 0xff0bd0 Objectff0bd0::Set0C
// CI hash: 0xff0bd0 ?Set0C@Objectff0bd0@@QEAAXM@Z
// 0x106cb70 Object106cb70::Get40
// CI hash: 0x106cb70 ?Get40@Object106cb70@@QEBAPEAXXZ
// 0x108ef80 Object108ef80::Set1E1
// CI hash: 0x108ef80 ?Set1E1@Object108ef80@@QEAAX_N@Z
// 0x10902f0 Object10902f0::Get38
// CI hash: 0x10902f0 ?Get38@Object10902f0@@QEBAMXZ
// 0x10b9700 Object10b9700::Set14C
// CI hash: 0x10b9700 ?Set14C@Object10b9700@@QEAAXM@Z
// 0x10b9720 Object10b9700::Set15C
// CI hash: 0x10b9720 ?Set15C@Object10b9700@@QEAAXM@Z
// 0x10b9740 Object10b9700::Set160
// CI hash: 0x10b9740 ?Set160@Object10b9700@@QEAAXM@Z
// 0x10b9760 Object10b9700::Set134
// CI hash: 0x10b9760 ?Set134@Object10b9700@@QEAAXM@Z
// 0x10b9780 Object10b9700::Set138
// CI hash: 0x10b9780 ?Set138@Object10b9700@@QEAAXM@Z
// 0x10ba2c0 Object10ba2c0::SetB0
// CI hash: 0x10ba2c0 ?SetB0@Object10ba2c0@@QEAAXM@Z
// 0x10ba2e0 Object10ba2c0::SetC0
// CI hash: 0x10ba2e0 ?SetC0@Object10ba2c0@@QEAAXM@Z
// 0x10ba300 Object10ba2c0::SetC4
// CI hash: 0x10ba300 ?SetC4@Object10ba2c0@@QEAAXM@Z
// 0x10ba320 Object10ba2c0::Set98
// CI hash: 0x10ba320 ?Set98@Object10ba2c0@@QEAAXM@Z
// 0x10ba340 Object10ba2c0::Set9C
// CI hash: 0x10ba340 ?Set9C@Object10ba2c0@@QEAAXM@Z
// 0x10bc180 Object10bc180::Set3C
// CI hash: 0x10bc180 ?Set3C@Object10bc180@@QEAAXM@Z
// 0x10bc1a0 Object10bc180::Set40
// CI hash: 0x10bc1a0 ?Set40@Object10bc180@@QEAAX_N@Z
// 0x10bc1c0 Object10bc180::Get3C
// CI hash: 0x10bc1c0 ?Get3C@Object10bc180@@QEBAMXZ
// 0x10c9b40 Object10c9b40::Set38
// CI hash: 0x10c9b40 ?Set38@Object10c9b40@@QEAAX_N@Z
// Adapted bodies: none.
#include "Objecte79770.h"

// Whether unk20 is missing.
bool Objecte79770::Lacks20() const
{
    return unk20 == nullptr;
}

// Sets unkF8.
void Objecte9f790::SetF8(void* a_value)
{
    unkF8 = a_value;
}

// The value of unk20C.
bool Objectee4380::Get20C() const
{
    return unk20C;
}

// Sets unk20C.
void Objectee4380::Set20C(bool a_value)
{
    unk20C = a_value;
}

// The value of unk20D.
bool Objectee4380::Get20D() const
{
    return unk20D;
}

// Sets unk0C.
void Objectf08ca0::Set0C(std::uint32_t a_value)
{
    unk0C = a_value;
}

// Sets unk0C.
void Objectff0bd0::Set0C(float a_value)
{
    unk0C = a_value;
}

// unk50->unk40, or 0 when unk50 is missing.
void* Object106cb70::Get40() const
{
    return unk50 ? unk50->unk40 : nullptr;
}

// Sets unk10->unk1E1 when unk10 is present.
void Object108ef80::Set1E1(bool a_value)
{
    if (unk10) {
        unk10->unk1E1 = a_value;
    }
}

// unk08->unk38, or 0 when unk08 is missing.
float Object10902f0::Get38() const
{
    return unk08 ? unk08->unk38 : 0.0f;
}

// Sets unk08->unk14C when unk08 is present.
void Object10b9700::Set14C(float a_value)
{
    if (unk08) {
        unk08->unk14C = a_value;
    }
}

// Sets unk08->unk15C when unk08 is present.
void Object10b9700::Set15C(float a_value)
{
    if (unk08) {
        unk08->unk15C = a_value;
    }
}

// Sets unk08->unk160 when unk08 is present.
void Object10b9700::Set160(float a_value)
{
    if (unk08) {
        unk08->unk160 = a_value;
    }
}

// Sets unk08->unk134 when unk08 is present.
void Object10b9700::Set134(float a_value)
{
    if (unk08) {
        unk08->unk134 = a_value;
    }
}

// Sets unk08->unk138 when unk08 is present.
void Object10b9700::Set138(float a_value)
{
    if (unk08) {
        unk08->unk138 = a_value;
    }
}

// Sets unk08->unkB0 when unk08 is present.
void Object10ba2c0::SetB0(float a_value)
{
    if (unk08) {
        unk08->unkB0 = a_value;
    }
}

// Sets unk08->unkC0 when unk08 is present.
void Object10ba2c0::SetC0(float a_value)
{
    if (unk08) {
        unk08->unkC0 = a_value;
    }
}

// Sets unk08->unkC4 when unk08 is present.
void Object10ba2c0::SetC4(float a_value)
{
    if (unk08) {
        unk08->unkC4 = a_value;
    }
}

// Sets unk08->unk98 when unk08 is present.
void Object10ba2c0::Set98(float a_value)
{
    if (unk08) {
        unk08->unk98 = a_value;
    }
}

// Sets unk08->unk9C when unk08 is present.
void Object10ba2c0::Set9C(float a_value)
{
    if (unk08) {
        unk08->unk9C = a_value;
    }
}

// Sets unk08->unk3C when unk08 is present.
void Object10bc180::Set3C(float a_value)
{
    if (unk08) {
        unk08->unk3C = a_value;
    }
}

// Sets unk08->unk40 when unk08 is present.
void Object10bc180::Set40(bool a_value)
{
    if (unk08) {
        unk08->unk40 = a_value;
    }
}

// unk08->unk3C, or 0 when unk08 is missing.
float Object10bc180::Get3C() const
{
    return unk08 ? unk08->unk3C : 0.0f;
}

// Sets unk38.
void Object10c9b40::Set38(bool a_value)
{
    unk38 = a_value;
}
