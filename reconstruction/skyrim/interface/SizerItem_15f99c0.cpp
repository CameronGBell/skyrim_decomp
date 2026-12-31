// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: CC0-1.0
// 0x15f99c0 Sizing::mpSizer::Insert
// Adapted bodies: none
#include "SizerItem_15f99c0.h"

// Start with the element's current bounds until its sizer lays it out.
inline Sizing::SizerItem::SizerItem(mpSizer& a_sizer, UI_element& a_element, std::int32_t a_proportion,
    std::uint32_t a_flags, std::int32_t a_border) :
    element(&a_element)
{
    sizer = &a_sizer;
    proportion = a_proportion;
    flags = a_flags;
    border = a_border;
    bounds.Set(a_element.GetRect());
}

// Inserts the element at the requested position with its layout options.
void Sizing::mpSizer::Insert(std::uint32_t a_index, UI_element* a_element, std::int32_t a_proportion,
    std::uint32_t a_flags, std::int32_t a_border)
{
    items.insert(items.begin() + a_index, new SizerItem(*this, *a_element, a_proportion, a_flags, a_border));
}
