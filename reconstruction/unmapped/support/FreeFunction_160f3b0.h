// Source exposure: mixed (the pinned image listing; its run-time type information through included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ElementRow160f3b0, ClearElementRow160f280, entries, label, a_self, a_first, a_last: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <string>
#include <vector>

#include "../../skyrim/interface/UI_element.h"
#include "FreeFunction_13c6e0.h"

// The game's range destroyer at 0x13c6e0 takes only the range bounds without the empty allocator.
template <>
inline void std::_Destroy_range<std::allocator<Element13c6e0>>(
    Element13c6e0* a_first, Element13c6e0* a_last, std::allocator<Element13c6e0>&)
{
    Function13c6e0(a_first, a_last);
}

// UI element holding a row of entries and a text label.
class ElementRow160f3b0 : public UI_element
{
public:
    ~ElementRow160f3b0() override;  // compared: 0x160f3b0

    std::vector<Element13c6e0> entries;  // 58
    std::string                label;    // 70
};
static_assert(offsetof(ElementRow160f3b0, entries) == 0x58, "ElementRow160f3b0::entries offset");
static_assert(offsetof(ElementRow160f3b0, label) == 0x70, "ElementRow160f3b0::label offset");
static_assert(sizeof(ElementRow160f3b0) == 0x90, "ElementRow160f3b0 size");

void ClearElementRow160f280(ElementRow160f3b0* a_self);  // callee at 0x160f280
