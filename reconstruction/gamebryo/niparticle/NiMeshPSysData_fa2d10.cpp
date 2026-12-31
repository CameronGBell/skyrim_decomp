// Source exposure: mixed (the pinned image listing and its RTTI names; sibling source; community declarations and function bodies; CrashLogger PDB names; through the included headers, the sources named there).
// Code origin: written from the pinned image listing; the array of scene objects comes from gamebryo/nimain/NiTArray_2d6180.h, which adapts merged and sibling code named there.
// Adapted bodies: NiTArray::SetSize, NiTNewInterface::Deallocate, NiPointer::~NiPointer, the NiPointer constructor and NiPointer::operator= through gamebryo/nimain/NiTArray_2d6180.h (the sibling sources below, CC0-1.0); NiTArray::NiTArray through the same header (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h, MIT); MeshPoolList::SetAt follows NiTArray::SetAt of the merged gamebryo/nimain/NiNode_ee1330.h, as in gamebryo/niparticle/NiMeshPSysData_fa3800.h; NiTObjectArray::NiTObjectArray follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h (MIT); NiRefObject::IncRefCount and NiRefObject::DecRefCount as in the included header.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/unmapped/nitarray.cpp:325 (similar body: NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od_ob1_variant.cpp:13381 (similar body: NiTNewInterface::Deallocate)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 (similar body: NiPointer::~NiPointer)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:374 (similar body: the NiPointer constructor)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/nipsysrotationmodifier_layout_support.h:361 (similar body: NiPointer::operator=)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitarray.inl:126 (NiTArray::SetSize)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespaceeffect.cpp:195 (similar body: NiTArray::SetAt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:276 (similar body: NiTArray::SetAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_o2.cpp:318 resembles NiMeshPSysData::LoadBinary (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:220 resembles NiTObjectArray::operator new (operatornew in the origin check) (found by the origin check; not opened; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xfa2d10 NiMeshPSysData::LoadBinary
// CI hash: 0xfa2d10 ?LoadBinary@NiMeshPSysData@@UEAAXAEAVNiStream@@@Z
// Labels: in the header of this unit.
#include "NiMeshPSysData_fa2d10.h"

namespace
{
// The last file version that stores no pools.
constexpr std::uint32_t kLastVersionWithoutPools = 0x0A010000;
}

// Reads the particle data, then the pools: their number and, for each pool that has room for meshes, a new array of
// that size. A file of an old version stores no pools and gets one. A link ID is read at the end either way.
// The PDB prototype shows a second parameter; the slot has one in the merged units, and this body reads one.
void NiMeshPSysData::LoadBinary(NiStream& a_stream)
{
    NiPSysData::LoadBinary(a_stream);

    if (a_stream.nifMaxVersion <= kLastVersionWithoutPools) {
        poolSize = maxNumVertices;
        Functionfa3800(1);
    } else {
        a_stream.iStr->ReadValue(poolSize);
        char value;
        a_stream.iStr->ReadValue(value);
        unkB0 = value != 0;

        std::uint32_t count;
        a_stream.iStr->ReadValue(count);
        pools.SetSize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            std::uint32_t size;
            a_stream.iStr->ReadValue(size);
            if (size > 0) {
                MeshPool* pool = new MeshPool();
                pool->SetSize(size);
                pools.SetAt(i, pool);
            }
        }
    }
    a_stream.LoadLinkID();
}
