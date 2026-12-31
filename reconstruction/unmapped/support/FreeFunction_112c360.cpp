// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community declarations through hkpMoppDefaultAssembler_112e540.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x112c360 WriteMoppBranch
// Adapted bodies: none.
#include "FreeFunction_112c360.h"

// Write the branch using both child positions and record its end position.
int WriteMoppBranch(hkpMoppDefaultAssembler& a_writer, MoppBranch* a_node, const MoppState112df50& a_outer,
    const MoppState112df50& a_current, const FourValues_112ddc0& a_extra)
{
    Mark_112d510(a_writer, a_node, a_outer, a_current);
    const int start = static_cast<CodeStream*>(a_writer.unk20)->used;
    const int direction = Classify_112df90(a_writer, a_node->direction);
    int first;
    int second;
    GetRange_112ce60(a_writer, a_node, a_current, first, second);
    WriteRange_112e050(a_writer, second, first, direction, a_node->left->position, a_node->right->position);
    const int delta = a_current.unk34 - a_outer.unk34;
    if (delta) {
        WriteDelta_112dea0(a_writer, delta);
    }
    a_writer.Function112df50(a_node, a_outer, a_current);
    WriteState_112e5f0(a_writer, a_node, a_current);
    if (static_cast<std::uint8_t>(a_extra.unk00)) {
        WriteFour_112ddc0(a_writer, a_extra);
    }
    a_node->position = static_cast<CodeStream*>(a_writer.unk20)->used;
    a_node->unk3C = 1;
    return static_cast<CodeStream*>(a_writer.unk20)->used - start;
}
