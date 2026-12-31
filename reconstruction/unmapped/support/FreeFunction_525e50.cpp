// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Targets: sse-steam-1-7-104:0x525e50
// 0x525e50 Function525e50
#include "FreeFunction_525e50.h"

// Casts a ray against a type-0x1C shape on a_body under memory context 0x35 and reports hits to a_collector.
void Function525e50(
    void*                  a_unused,
    const RayInput_525e50& a_input,
    const Body_525e50*     a_body,
    Collector_525e50*      a_collector)
{
    (void)a_unused;
    MemContextGuard_525e50 context(0x35);
    Holder_525e50* const   holder = a_body->holder18;
    if (holder != nullptr) {
        Node_525e50* const node = holder->node00;
        if (holder->unk10 != nullptr && node != nullptr && node->type18 == 0x1C && node->shape20 != nullptr) {
            RayOutput_525e50 output;
            node->shape20->CastRay08(a_input, output);
            if (output.hitFraction10 < 1.0f) {
                a_collector->AddHit00(a_body, &output);
            }
        }
    }
}
