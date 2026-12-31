// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1477210 TextList1477210::operator=
// CI hash: 0x1477210 ??4TextList1477210@@QEAAAEAU0@$$QEAU0@@Z
// Adapted bodies: the form of the assignment follows InlineArray13f9c80::operator= in unmapped/support/InlineArray13f9c80.h (this project, CC0-1.0).
#include "TextList1477210.h"

template <> void Text1477210::Append(const char*, std::size_t);  // callee at 0x1270a00, declared only
template <> void TextVector1477210::_Tidy();                     // callee at 0x1273b50, declared only
template <> void TextListBase1477210::clear();                   // callee at 0x1274470, declared only

// Takes the other list's texts: one by one when they are in place, or with the whole vector.
TextList1477210& TextList1477210::operator=(TextList1477210&& a_other) noexcept
{
    clear();
    if (a_other.heap.empty()) {
        for (std::size_t i = 0; i < a_other.count; ++i) {
            ::new (static_cast<void*>(&local()[i])) Text1477210(std::move(a_other.local()[i]));
        }
        count = a_other.count;
        a_other.clear();
    } else {
        heap = std::move(a_other.heap);
        count = a_other.count;
        a_other.count = 0;
    }
    return *this;
}
