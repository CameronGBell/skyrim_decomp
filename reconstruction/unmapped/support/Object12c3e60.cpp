// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12c3e60 Object12c3e60::Is0A
// CI hash: 0x12c3e60 ?Is0A@Object12c3e60@@QEBA_NXZ
// 0x12ccc60 Object12ccc60::Is0A
// CI hash: 0x12ccc60 ?Is0A@Object12ccc60@@QEBA_NXZ
// 0x12fc390 Object12fc390::Get404
// CI hash: 0x12fc390 ?Get404@Object12fc390@@QEBA_NXZ
// 0x12fcad0 Object12fcad0::Has08
// CI hash: 0x12fcad0 ?Has08@Object12fcad0@@QEBA_NXZ
// 0x12fcb10 Object12fcad0::Has570
// CI hash: 0x12fcb10 ?Has570@Object12fcad0@@QEBA_NXZ
// 0x12fcb20 Object12fcad0::Get418
// CI hash: 0x12fcb20 ?Get418@Object12fcad0@@QEBA_NXZ
// 0x13188a0 Object13188a0::Set120
// CI hash: 0x13188a0 ?Set120@Object13188a0@@QEAAX_N@Z
// 0x13188d0 Object13188a0::Set1C8
// CI hash: 0x13188d0 ?Set1C8@Object13188a0@@QEAAX_N@Z
// 0x132afa0 Object132afa0::Is0A
// CI hash: 0x132afa0 ?Is0A@Object132afa0@@QEBA_NXZ
// 0x1418440 Object1418440::Set10
// CI hash: 0x1418440 ?Set10@Object1418440@@QEAAXI@Z
// 0x1468ba0 Object1468ba0::Lacks08
// CI hash: 0x1468ba0 ?Lacks08@Object1468ba0@@QEBA_NXZ
// 0x1478c90 Object1478c90::Lacks08
// CI hash: 0x1478c90 ?Lacks08@Object1478c90@@QEBA_NXZ
// 0x1577a00 Object1577a00::Set44
// CI hash: 0x1577a00 ?Set44@Object1577a00@@QEAAX_N@Z
// 0x159ae90 Object159ae90::Set170
// CI hash: 0x159ae90 ?Set170@Object159ae90@@QEAAXPEAX@Z
// 0x15ba6d0 Object15ba6d0::Set27
// CI hash: 0x15ba6d0 ?Set27@Object15ba6d0@@QEAAX_N@Z
// Adapted bodies: none.
#include "Object12c3e60.h"

// Whether unk08 is present and its unk0A is set.
bool Object12c3e60::Is0A() const
{
    return unk08 && unk08->unk0A;
}

// Whether unk08 is present and its unk0A is set.
bool Object12ccc60::Is0A() const
{
    return unk08 && unk08->unk0A;
}

// The value of unk404.
bool Object12fc390::Get404() const
{
    return unk404;
}

// Whether unk08 is present.
bool Object12fcad0::Has08() const
{
    return unk08 != nullptr;
}

// Whether unk570 is present.
bool Object12fcad0::Has570() const
{
    return unk570 != nullptr;
}

// The value of unk418.
bool Object12fcad0::Get418() const
{
    return unk418;
}

// Sets unk120.
void Object13188a0::Set120(bool a_value)
{
    unk120 = a_value;
}

// Sets unk1C8.
void Object13188a0::Set1C8(bool a_value)
{
    unk1C8 = a_value;
}

// Whether unk08 is present and its unk0A is set.
bool Object132afa0::Is0A() const
{
    return unk08 && unk08->unk0A;
}

// Sets unk10.
void Object1418440::Set10(std::uint32_t a_value)
{
    unk10 = a_value;
}

// Whether unk08 is missing.
bool Object1468ba0::Lacks08() const
{
    return unk08 == nullptr;
}

// Whether unk08 is missing.
bool Object1478c90::Lacks08() const
{
    return unk08 == nullptr;
}

// Sets unk44.
void Object1577a00::Set44(bool a_value)
{
    unk44 = a_value;
}

// Sets unk170.
void Object159ae90::Set170(void* a_value)
{
    unk170 = a_value;
}

// Sets unk27.
void Object15ba6d0::Set27(bool a_value)
{
    unk27 = a_value;
}
