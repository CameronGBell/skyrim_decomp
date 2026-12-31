// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe582b0 Functione582b0
// Adapted bodies: none
#include "FreeFunction_e582b0.h"

// Deep-copies a node, its optional extra data block, and its child node array.
Node_e582b0* Functione582b0(Node_e582b0* a_dst, const Node_e582b0& a_src)
{
    a_dst->m_str.CopyFrom(a_src.m_str);
    a_dst->m_unk18 = a_src.m_unk18;
    a_dst->m_unk1C = a_src.m_unk1C;
    a_dst->m_unk1D = a_src.m_unk1D;
    a_dst->m_unk20 = a_src.m_unk20;

    if (a_src.m_extra.m_ptr) {
        ExtraData_e582b0* extra = new (a_dst) ExtraData_e582b0();
        a_dst->m_extra.Assign(extra);
        extra->CopyFields(*a_src.m_extra.m_ptr);
    } else {
        a_dst->m_extra.Assign(nullptr);
    }

    a_dst->m_children.Resize(&a_dst->m_children, 0);
    for (std::size_t i = 0; i < a_src.m_children.m_size; ++i) {
        RefPtr_e582b0<Node_e582b0> child;
        child.m_ptr = new (a_dst) Node_e582b0(a_src.m_children.m_data[i].m_ptr->m_unk20);
        Functione582b0(child.m_ptr, *a_src.m_children.m_data[i].m_ptr);
        a_dst->m_children.PushBack(child);
    }

    return a_dst;
}
