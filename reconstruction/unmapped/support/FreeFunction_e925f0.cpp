// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe925f0 Functione925f0
// Adapted bodies: none
#include "FreeFunction_e925f0.h"

// Processes horizontal intersection events across a sweep band and swaps crossing edge chains.
void Functione925f0(Tessellator_e925f0* a_self, float a_y1, float a_y2, std::int32_t a_changed)
{
    std::uint32_t idx = 0;
    float y = a_y1;
    while (idx < a_self->m_events.m_size) {
        y = a_self->m_events[idx].m_y;
        if (y > a_y1) {
            break;
        }
        ++idx;
        a_changed = 1;
    }

    a_self->ProcessRange(0, idx);
    if (a_changed) {
        a_self->SortEdges(&a_self->m_unk128);
    }

    while (idx < a_self->m_events.m_size) {
        std::uint32_t start = idx;
        float nextY = y;
        while (idx < a_self->m_events.m_size) {
            nextY = a_self->m_events[idx].m_y;
            if (nextY > y) {
                break;
            }
            ++idx;
        }

        a_self->SortEdges(&a_self->m_unk128);
        a_self->EmitEdges(&a_self->m_unk128, a_y1);

        for (std::uint32_t i = start; i < idx; ++i) {
            const Event_e925f0& ev = a_self->m_events[i];
            Swap_e925f0(
                a_self->m_unk128.m_data[a_self->m_unk158.m_data[ev.m_a]],
                a_self->m_unk128.m_data[a_self->m_unk158.m_data[ev.m_b]]);
            Swap_e925f0(
                a_self->m_unk158.m_data[ev.m_a],
                a_self->m_unk158.m_data[ev.m_b]);
        }

        a_y1 = y;
        y = nextY;
    }

    a_self->SortEdges(&a_self->m_unk110);
    if (y < a_y2) {
        a_self->EmitEdges(&a_self->m_unk110, y);
    }
}
