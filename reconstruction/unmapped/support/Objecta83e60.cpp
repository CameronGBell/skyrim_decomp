// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa83e60 Objecta83e60::Raise29
// CI hash: 0xa83e60 ?Raise29@Objecta83e60@@QEAAXXZ
// 0xa840c0 Objecta840c0::Raise28
// CI hash: 0xa840c0 ?Raise28@Objecta840c0@@QEAAXXZ
// 0xa86b20 Objecta86b20::Lacks48
// CI hash: 0xa86b20 ?Lacks48@Objecta86b20@@QEBA_NXZ
// 0xa88770 Objecta88770::Raise2A
// CI hash: 0xa88770 ?Raise2A@Objecta88770@@QEAAXXZ
// 0xa8ef70 Objecta8ef70::Set20
// CI hash: 0xa8ef70 ?Set20@Objecta8ef70@@QEAAXPEAX@Z
// 0xa8ef80 Objecta8ef70::Set18
// CI hash: 0xa8ef80 ?Set18@Objecta8ef70@@QEAAXPEAX@Z
// 0xaa6920 Objectaa6920::GetCount08
// CI hash: 0xaa6920 ?GetCount08@Objectaa6920@@QEBAIXZ
// 0xac52a0 Objectac52a0::GetCount08
// CI hash: 0xac52a0 ?GetCount08@Objectac52a0@@QEBAIXZ
// 0xac52b0 Objectac52b0::GetCount08
// CI hash: 0xac52b0 ?GetCount08@Objectac52b0@@QEBAIXZ
// 0xacaef0 Objectacaef0::Set38
// CI hash: 0xacaef0 ?Set38@Objectacaef0@@QEAAXPEAX@Z
// 0xacaf00 Objectacaef0::Set48
// CI hash: 0xacaf00 ?Set48@Objectacaef0@@QEAAXPEAX@Z
// 0xacaf80 Objectacaef0::Set28
// CI hash: 0xacaf80 ?Set28@Objectacaef0@@QEAAXPEAX@Z
// 0xb1d3a0 Objectb1d3a0::Set08
// CI hash: 0xb1d3a0 ?Set08@Objectb1d3a0@@QEAAXI@Z
// 0xb2a990 Objectb2a990::Set18
// CI hash: 0xb2a990 ?Set18@Objectb2a990@@QEAAXPEAX@Z
// 0xb79b20 Objectb79b20::Set38
// CI hash: 0xb79b20 ?Set38@Objectb79b20@@QEAAXM@Z
// Adapted bodies: none.
#include "Objecta83e60.h"

// Turns unk29 on.
void Objecta83e60::Raise29()
{
    unk29 = true;
}

// Turns unk28 on.
void Objecta840c0::Raise28()
{
    unk28 = true;
}

// Whether unk48 is missing.
bool Objecta86b20::Lacks48() const
{
    return unk48 == nullptr;
}

// Turns unk2A on.
void Objecta88770::Raise2A()
{
    unk2A = true;
}

// Sets unk20.
void Objecta8ef70::Set20(void* a_value)
{
    unk20 = a_value;
}

// Sets unk18.
void Objecta8ef70::Set18(void* a_value)
{
    unk18 = a_value;
}

// unk08 without its highest bit.
std::uint32_t Objectaa6920::GetCount08() const
{
    return unk08 & ~0x80000000u;
}

// unk08 without its highest bit.
std::uint32_t Objectac52a0::GetCount08() const
{
    return unk08 & ~0x80000000u;
}

// unk08 without its highest bit.
std::uint32_t Objectac52b0::GetCount08() const
{
    return unk08 & ~0x80000000u;
}

// Sets unk38.
void Objectacaef0::Set38(void* a_value)
{
    unk38 = a_value;
}

// Sets unk48.
void Objectacaef0::Set48(void* a_value)
{
    unk48 = a_value;
}

// Sets unk28.
void Objectacaef0::Set28(void* a_value)
{
    unk28 = a_value;
}

// Sets unk08.
void Objectb1d3a0::Set08(std::uint32_t a_value)
{
    unk08 = a_value;
}

// Sets unk18.
void Objectb2a990::Set18(void* a_value)
{
    unk18 = a_value;
}

// Sets unk38.
void Objectb79b20::Set38(float a_value)
{
    unk38 = a_value;
}
