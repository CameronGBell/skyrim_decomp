// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; the text base is from the merged header ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1407990 TextBuffer1407990::SetValue
// CI hash: 0x1407990 ?SetValue@TextBuffer1407990@@QEAAXH@Z
#include "TextBuffer1407990.h"

// Replaces the text with a signed 32-bit number.
void TextBuffer1407990::SetValue(std::int32_t a_value)
{
    Assign(bnet::_impl::_detail::ToValue(a_value).Get());
}
