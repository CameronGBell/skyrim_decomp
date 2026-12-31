// Source exposure: mixed (the pinned image listing; the sources the included headers name; the sources of unmapped/support/FreeFunction_87a240.h, labelled there).
// Code origin: adapted from unmapped/support/FreeFunction_87a240 and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x876dd0 Function876dd0
// CI hash: 0x876dd0 ?Function876dd0@@YAXPEAUFrame_87a240@@@Z
// Adapted bodies: 0x87a240 (reconstruction/unmapped/support/FreeFunction_87a240.cpp).
#include "FreeFunction_876dd0.h"

// 0x876dd0
// Updates the frame's behaviour object. In state 4 the chosen entry is copied to where the thread's slice points; in state 5
// nothing is copied and Call_8732d0 is called with true. Both end with Call_872fa0.
void Function876dd0(Frame_87a240* a_frame)
{
    Call_8d8da0(a_frame->obj18.ptr);

    RefObj_87a240*      obj = a_frame->obj18.ptr;
    const std::uint32_t state = obj->state14;
    if (state == 4u || state == 5u) {
        if (state == 5u) {
            Thread_87a240* thread = g_tlsThread6a0;
            Call_8732d0(thread, true);
            Call_872fa0(thread);
        } else {
            // NOTE: the original gives a slice without a base a null place and then writes through it without a test.
            const Slice_87a240 slice = g_tlsThread6a0->slice128;
            auto*              dst = slice.basePtr
                ? reinterpret_cast<Entry38_87a240*>(*slice.basePtr + slice.offset)
                : nullptr;
            const std::uint32_t idx = Call_8eddc0(obj);
            dst->first = a_frame->choices[idx].first;
            dst->second = a_frame->choices[idx].second;
            dst->obj30 = a_frame->obj18;
            Call_872fa0(g_tlsThread6a0);
        }
    }
}
