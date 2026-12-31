// Source exposure: mixed (the pinned image listing and the texts it points to; unmapped/support/Owner13d2850_13d2850.h and PreferenceRequest_136eb50.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// 0x13d2740 PreferenceParams_136eb50::WriteTo
// CI hash: 0x13d2740 ?WriteTo@PreferenceParams_136eb50@@QEBAXPEAVRequestBody@@@Z
// Labels: PreferenceParams_136eb50.h.
// Adapted bodies: none.
// RequestBody: from unmapped/support/ServiceRequest.h, labelled there
#include "PreferenceParams_136eb50.h"

// Writes the version, the platform and the chosen preference as a JSON object with a named part for the preference.
void PreferenceParams_136eb50::WriteTo(RequestBody* a_body) const
{
    BeginJsonObject(a_body);
    if (!IsEmpty128eed0(version)) {
        AddJsonText(a_body, kText_18eeea8, version);
    }
    if (platform != 0 && platform != kPlatformUnnamed) {
        AddJsonText(a_body, kText_1aed5a8, Owner13d2850::Function13d2850(platform));
    }
    BeginNamedObject_1300ff0(a_body, kText_1b0ab88);
    switch (action) {
    case 1:
        Function1327bf0(a_body, kText_184c348, true);
        break;
    case 2:
        Function1327bf0(a_body, kText_184c348, false);
        break;
    case 3:
        Function1327bf0(a_body, kText_1b0ab94, true);
        break;
    case 4:
        Function1327bf0(a_body, kText_1b0ab94, false);
        break;
    case 5:
        Function1327bf0(a_body, kText_1b0aba0, true);
        break;
    case 6:
        Function1327bf0(a_body, kText_1b0aba0, false);
        break;
    }
    EndJsonObject(a_body);
    EndJsonObject(a_body);
}
