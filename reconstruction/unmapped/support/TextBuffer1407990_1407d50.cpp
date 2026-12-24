// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: twin of 0x1407990 (reconstruction/unmapped/support/TextBuffer1407990.cpp): same body for another kind of value; the types come from its header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: TextBuffer1407990::SetValue from reconstruction/unmapped/support/TextBuffer1407990.cpp, the type of the value changed.
// 0x1407d50 TextBuffer1407990::SetValue
// CI hash: 0x1407d50 ?SetValue@TextBuffer1407990@@QEAAX_N@Z
#include "TextBuffer1407990_1407d50.h"

// Replaces the text with a truth value.
void TextBuffer1407990::SetValue(bool a_value)
{
    Assign(bnet::_impl::_detail::ToValue(a_value).Get());
}
