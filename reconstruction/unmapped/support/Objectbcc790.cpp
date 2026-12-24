// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xbcc790 Objectbcc790::Is12C
// CI hash: 0xbcc790 ?Is12C@Objectbcc790@@QEBA_NXZ
// 0xbdc850 Objectbdc850::Get58
// CI hash: 0xbdc850 ?Get58@Objectbdc850@@QEBAPEAXXZ
// 0xc1ee10 Objectc1ee10::Set08
// CI hash: 0xc1ee10 ?Set08@Objectc1ee10@@QEAAX_N@Z
// 0xc67060 Objectc67060::GetCount08
// CI hash: 0xc67060 ?GetCount08@Objectc67060@@QEBAIXZ
// 0xc6bed0 Objectc6bed0::GetCount08
// CI hash: 0xc6bed0 ?GetCount08@Objectc6bed0@@QEBAIXZ
// 0xc71190 Objectc71190::GetCount08
// CI hash: 0xc71190 ?GetCount08@Objectc71190@@QEBAIXZ
// 0xc782a0 Objectc782a0::GetCount08
// CI hash: 0xc782a0 ?GetCount08@Objectc782a0@@QEBAIXZ
// 0xcbf2d0 Objectcbf2d0::GetCount08
// CI hash: 0xcbf2d0 ?GetCount08@Objectcbf2d0@@QEBAIXZ
// 0xd13200 Objectd13200::Clear61
// CI hash: 0xd13200 ?Clear61@Objectd13200@@QEAAXXZ
// 0xdf1ce0 Objectdf1ce0::SetE8
// CI hash: 0xdf1ce0 ?SetE8@Objectdf1ce0@@QEAAX_N@Z
// 0xdf1cf0 Objectdf1ce0::SetE9
// CI hash: 0xdf1cf0 ?SetE9@Objectdf1ce0@@QEAAX_N@Z
// 0xdf1dc0 Objectdf1ce0::Get18
// CI hash: 0xdf1dc0 ?Get18@Objectdf1ce0@@QEBAPEAXXZ
// 0xdf1fa0 Objectdf1fa0::Get678
// CI hash: 0xdf1fa0 ?Get678@Objectdf1fa0@@QEBAPEAXXZ
// 0xdf1fc0 Objectdf1fa0::Has30
// CI hash: 0xdf1fc0 ?Has30@Objectdf1fa0@@QEBA_NXZ
// 0xe5b990 Objecte5b990::Lacks20
// CI hash: 0xe5b990 ?Lacks20@Objecte5b990@@QEBA_NXZ
// Adapted bodies: none.
#include "Objectbcc790.h"

// Whether unk208 is present and its unk12C is set.
bool Objectbcc790::Is12C() const
{
    return unk208 && unk208->unk12C;
}

// unk08->unk58, or 0 when unk08 is missing.
void* Objectbdc850::Get58() const
{
    return unk08 ? unk08->unk58 : nullptr;
}

// Sets unk08.
void Objectc1ee10::Set08(bool a_value)
{
    unk08 = a_value;
}

// unk08 without its highest bit.
std::uint32_t Objectc67060::GetCount08() const
{
    return unk08 & ~0x80000000u;
}

// unk08 without its highest bit.
std::uint32_t Objectc6bed0::GetCount08() const
{
    return unk08 & ~0x80000000u;
}

// unk08 without its highest bit.
std::uint32_t Objectc71190::GetCount08() const
{
    return unk08 & ~0x80000000u;
}

// unk08 without its highest bit.
std::uint32_t Objectc782a0::GetCount08() const
{
    return unk08 & ~0x80000000u;
}

// unk08 without its highest bit.
std::uint32_t Objectcbf2d0::GetCount08() const
{
    return unk08 & ~0x80000000u;
}

// Turns unk61 off.
void Objectd13200::Clear61()
{
    unk61 = false;
}

// Sets unk28->unkE8 when unk28 is present.
void Objectdf1ce0::SetE8(bool a_value)
{
    if (unk28) {
        unk28->unkE8 = a_value;
    }
}

// Sets unk28->unkE9 when unk28 is present.
void Objectdf1ce0::SetE9(bool a_value)
{
    if (unk28) {
        unk28->unkE9 = a_value;
    }
}

// unk28->unk18, or 0 when unk28 is missing.
void* Objectdf1ce0::Get18() const
{
    return unk28 ? unk28->unk18 : nullptr;
}

// unk20->unk678, or 0 when unk20 is missing.
void* Objectdf1fa0::Get678() const
{
    return unk20 ? unk20->unk678 : nullptr;
}

// Whether unk30 is present.
bool Objectdf1fa0::Has30() const
{
    return unk30 != nullptr;
}

// Whether unk20 is missing.
bool Objecte5b990::Lacks20() const
{
    return unk20 == nullptr;
}
