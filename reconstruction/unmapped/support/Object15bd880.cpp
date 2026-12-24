// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15bd880 Object15bd880::SetE0
// CI hash: 0x15bd880 ?SetE0@Object15bd880@@QEAAX_N@Z
// 0x15bd920 Object15bd880::SetD6
// CI hash: 0x15bd920 ?SetD6@Object15bd880@@QEAAX_N@Z
// 0x15bd930 Object15bd880::SetC4
// CI hash: 0x15bd930 ?SetC4@Object15bd880@@QEAAXM@Z
// 0x15c36b0 Object15c36b0::Set70
// CI hash: 0x15c36b0 ?Set70@Object15c36b0@@QEAAX_N@Z
// 0x15c36c0 Object15c36b0::Set68
// CI hash: 0x15c36c0 ?Set68@Object15c36b0@@QEAAXM@Z
// 0x15d0100 Object15d0100::Raise60
// CI hash: 0x15d0100 ?Raise60@Object15d0100@@QEAAXXZ
// 0x15d53b0 Object15d53b0::Set40
// CI hash: 0x15d53b0 ?Set40@Object15d53b0@@QEAAXI@Z
// 0x15ebf60 Object15ebf60::Clear8C
// CI hash: 0x15ebf60 ?Clear8C@Object15ebf60@@QEAAXXZ
// 0x15f1420 Object15f1420::Is1In64
// CI hash: 0x15f1420 ?Is1In64@Object15f1420@@QEBA_NXZ
// 0x15f1be0 Object15f1be0::Set90
// CI hash: 0x15f1be0 ?Set90@Object15f1be0@@QEAAXI@Z
// 0x15f58c0 Object15f58c0::Set78And88
// CI hash: 0x15f58c0 ?Set78And88@Object15f58c0@@QEAAXMM@Z
// 0x15f58e0 Object15f58c0::Set74And84
// CI hash: 0x15f58e0 ?Set74And84@Object15f58c0@@QEAAXMM@Z
// 0x15f5900 Object15f58c0::Set70And80
// CI hash: 0x15f5900 ?Set70And80@Object15f58c0@@QEAAXMM@Z
// 0x15f5920 Object15f58c0::Set6CAnd7C
// CI hash: 0x15f5920 ?Set6CAnd7C@Object15f58c0@@QEAAXMM@Z
// 0x15f59f0 Object15f58c0::HasB0
// CI hash: 0x15f59f0 ?HasB0@Object15f58c0@@QEBA_NXZ
// 0x15f5d30 Object15f5d30::Clear58
// CI hash: 0x15f5d30 ?Clear58@Object15f5d30@@QEAAXXZ
// 0x15f5d40 Object15f5d30::Set59
// CI hash: 0x15f5d40 ?Set59@Object15f5d30@@QEAAX_N@Z
// 0x15fa4a0 Object15fa4a0::Set10
// CI hash: 0x15fa4a0 ?Set10@Object15fa4a0@@QEAAXI@Z
// 0x15fa4b0 Object15fa4a0::Set08
// CI hash: 0x15fa4b0 ?Set08@Object15fa4a0@@QEAAXI@Z
// 0x15fa4c0 Object15fa4a0::Set0C
// CI hash: 0x15fa4c0 ?Set0C@Object15fa4a0@@QEAAXI@Z
// 0x1600770 Object1600770::Set98
// CI hash: 0x1600770 ?Set98@Object1600770@@QEAAX_N@Z
// 0x1607060 Object1607060::Set60
// CI hash: 0x1607060 ?Set60@Object1607060@@QEAAXPEAX@Z
// Adapted bodies: none.
#include "Object15bd880.h"

// Sets unkE0.
void Object15bd880::SetE0(bool a_value)
{
    unkE0 = a_value;
}

// Sets unkD6.
void Object15bd880::SetD6(bool a_value)
{
    unkD6 = a_value;
}

// Sets unkC4.
void Object15bd880::SetC4(float a_value)
{
    unkC4 = a_value;
}

// Sets unk70.
void Object15c36b0::Set70(bool a_value)
{
    unk70 = a_value;
}

// Sets unk68.
void Object15c36b0::Set68(float a_value)
{
    unk68 = a_value;
}

// Turns unk60 on.
void Object15d0100::Raise60()
{
    unk60 = true;
}

// Sets unk40.
void Object15d53b0::Set40(std::uint32_t a_value)
{
    unk40 = a_value;
}

// Turns unk8C off.
void Object15ebf60::Clear8C()
{
    unk8C = false;
}

// Whether unk64 is 1.
bool Object15f1420::Is1In64() const
{
    return unk64 == 1;
}

// Sets unk90.
void Object15f1be0::Set90(std::uint32_t a_value)
{
    unk90 = a_value;
}

// Sets unk78 and unk88.
void Object15f58c0::Set78And88(float a_value, float a_second)
{
    unk78 = a_value;
    unk88 = a_second;
}

// Sets unk74 and unk84.
void Object15f58c0::Set74And84(float a_value, float a_second)
{
    unk74 = a_value;
    unk84 = a_second;
}

// Sets unk70 and unk80.
void Object15f58c0::Set70And80(float a_value, float a_second)
{
    unk70 = a_value;
    unk80 = a_second;
}

// Sets unk6C and unk7C.
void Object15f58c0::Set6CAnd7C(float a_value, float a_second)
{
    unk6C = a_value;
    unk7C = a_second;
}

// Whether unkB0 is present.
bool Object15f58c0::HasB0() const
{
    return unkB0 != nullptr;
}

// Turns unk58 off.
void Object15f5d30::Clear58()
{
    unk58 = false;
}

// Sets unk59.
void Object15f5d30::Set59(bool a_value)
{
    unk59 = a_value;
}

// Sets unk10.
void Object15fa4a0::Set10(std::uint32_t a_value)
{
    unk10 = a_value;
}

// Sets unk08.
void Object15fa4a0::Set08(std::uint32_t a_value)
{
    unk08 = a_value;
}

// Sets unk0C.
void Object15fa4a0::Set0C(std::uint32_t a_value)
{
    unk0C = a_value;
}

// Sets unk98.
void Object1600770::Set98(bool a_value)
{
    unk98 = a_value;
}

// Sets unk60.
void Object1607060::Set60(void* a_value)
{
    unk60 = a_value;
}
