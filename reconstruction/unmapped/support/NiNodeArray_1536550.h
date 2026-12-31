// Source exposure: mixed (the pinned image listing and RTTI, community and public sibling code through the included headers).
// Code origin: original insertion loop using the merged array and pointer helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiNode1536550: GUESS(low) STANDIN; the element type follows NiTArray_3fb9e0.cpp at the shared SetSize callee
// NiNodeArray_1536550, AddFirstEmpty, a_element, i, kInvalidIndex: GUESS(low); the first vacant entry takes the new node
#pragma once

#include "gamebryo/nimain/NiTArrayfa3e90.h"

// Only the reference-counted base is needed for the pointer operations.
class NiNode1536550 : public NiRefObject
{
};

template <>
void NiTArrayfa3e90<NiNode1536550>::SetSize(std::uint32_t a_size);  // callee at 0x15368a0

class NiNodeArray_1536550 : public NiTArrayfa3e90<NiNode1536550>
{
public:
    static constexpr std::uint32_t kInvalidIndex = 0xFFFFFFFF;
    std::uint32_t AddFirstEmpty(const NiPointer<NiNode1536550>& a_element);
};
