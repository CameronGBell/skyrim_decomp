// Source exposure: mixed (the pinned image listing; through the headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xbdcdb0 CreateControllerbdcdb0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0xbdcdb0 ?CreateControllerbdcdb0@@YAPEAVBShkNonTransformController@@AEBVhkStringPtr@@IPEAX@Z
// Adapted bodies: none
// data, text, p, q, first, second, rest, controller: GUESS(low)
#include "BShkNonTransformController_bdcdb0.h"

// Cuts the text at its first two colons, fills the record from the parts, asks the creator of that kind for a controller and
// lets the controller take the record.
BShkNonTransformController* CreateControllerbdcdb0(const hkStringPtr& a_text, std::uint32_t a_id, void* a_context)
{
    NonTransformInitData data;
    data.text = &a_text;
    data.payload[0] = 0;
    data.unk34[0] = 0;
    data.typeName[0] = 0;

    const char* const text = a_text.Text();
    const char*       p = text;
    const char*       first = nullptr;
    const char*       second = nullptr;
    for (; *p; ++p) {
        if (*p == ':') {
            first = p;
            for (const char* q = p + 1; *q; ++q) {
                if (*q == ':') {
                    second = q;
                    break;
                }
            }
            break;
        }
    }
    if (first && CopyTrimmedText_bdcce0(data.typeName, text, static_cast<std::uint32_t>(first - text), sizeof(data.typeName))) {
        const char* const rest = first + 1;
        if (second) {
            CopyTrimmedText_bdcce0(data.payload, rest, static_cast<std::uint32_t>(second - rest), sizeof(data.payload));
            CopyTrimmedText_bdcce0(data.unk34, second + 1, sizeof(data.unk34) - 1, sizeof(data.unk34));
        } else {
            CopyTrimmedText_bdcce0(data.payload, rest, sizeof(data.payload) - 1, sizeof(data.payload));
        }
    }
    data.id = a_id;
    data.context = a_context;

    BShkNonTransformController* controller = CreateByName<BShkNonTransformController, kNonTransformControllerFactorySize>(BSFixedString(data.typeName));
    if (controller && !controller->Func1_1403C2120(&data)) {
        delete controller;
        controller = nullptr;
    }
    return controller;
}
