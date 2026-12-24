// Source exposure: binary-analysis
// Template from the compiler's standard headers; the source is our own instantiation.
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the merged unit std/Std_map_const_charptr_P16_111610 (0xa7dc60): explicit instantiation of the same standard template member over another stand-in value type.
// Adapted bodies: none
// 0x129bf0 std::_Tree_const_iterator<>::operator--
// CI hash: 0x129bf0 ??F?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEBDUValue129bf0@@@std@@@std@@@std@@@std@@QEAAAEAV01@XZ
// Iterator129bf0: GUESS(low)
#include "Value129bf0.h"

using Iterator129bf0 = std::map<const char*, Value129bf0>::const_iterator;

// Moves the iterator back to the element before it in key order.
template Iterator129bf0& Iterator129bf0::operator--();
