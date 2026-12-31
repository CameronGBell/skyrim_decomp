// Source exposure: mixed (community headers, CrashLogger PDB names, sibling sources and run-time type information through NiAVObject_150ed00.h; the pinned image listing).
// Code origin: written from the pinned image listing over the declarations of the included header; the body is treated as adapted, as named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4.cpp:265
// 0x21fc10 NiNode::CompactChildArray
// CI hash: 0x21fc10 ?CompactChildArray@NiNode@@QEAAXXZ
// child, i: GUESS(low)
// Adapted bodies: NiNode::CompactChildArray, from the merged gamebryo/nimain/NiAVObject_fd90b0.h, which cites the sibling file above (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:18 resembles NiPointer::NiPointer (origin check, no body taken from this file, CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiSmartPointer.h:17 resembles NiPointer::NiPointer (origin check, no body taken from this file, MIT)
// Community source: powerof3/CommonLibSSE@654e55f include/RE/N/NiSmartPointer.h:17 resembles NiPointer::NiPointer (origin check, no body taken from this file, GPL-3.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPointer.h:85 resembles NiPointer::NiPointer (origin check, no body taken from this file, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter_decls.h:51 resembles NiPointer::NiPointer (origin check, no body taken from this file, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:17 resembles NiPointer::NiPointer (origin check, no body taken from this file, CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (origin check, no body taken from this file, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (origin check, no body taken from this file, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c50000_7_o2.cpp:643 resembles NiPointer::get (origin check, no body taken from this file, CC0-1.0)
#include "NiNode_21fc10.h"

// Closes the gaps between the children and tells each one its new place.
void NiNode::CompactChildArray()
{
    children.Compact();
    children.UpdateSize();
    for (std::uint32_t i = 0; i < children._freeIdx; ++i) {
        NiAVObject* const child = children.GetAt(i).get();
        if (child) {
            child->parentIndex = i;
        }
    }
}
