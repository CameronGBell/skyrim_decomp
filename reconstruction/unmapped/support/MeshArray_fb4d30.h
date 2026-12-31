// Source exposure: mixed (pinned image listing, sibling and community code through NiTArrayfa3e90.h).
// Code origin: first-empty search from the pinned image, using Add and SetAt in gamebryo/nimain/NiTArrayfa3e90.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_f4.cpp:302
// Add, SetAt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MeshArray_fb4d30, Geometry_fb4d30, AddFirstEmpty, kInvalid: GUESS(low) STANDIN; the resize callee handles geometry in NiTArray_3fb9e0.cpp
// NiTArrayfa3e90, NiPointer, NiRefObject: declared in gamebryo/nimain/NiTArrayfa3e90.h and NiPointer.h
#pragma once

#include "gamebryo/nimain/NiTArrayfa3e90.h"

class Geometry_fb4d30 : public NiRefObject
{
};

template <>
void NiTArrayfa3e90<Geometry_fb4d30>::SetSize(std::uint32_t size);  // 0xfb5360

class MeshArray_fb4d30 : public NiTArrayfa3e90<Geometry_fb4d30>
{
public:
    std::uint32_t AddFirstEmpty(const NiPointer<Geometry_fb4d30>& element);
};
