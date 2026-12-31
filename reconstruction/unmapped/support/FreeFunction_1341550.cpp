// Source exposure: mixed (the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x1341550 Function1341550
// CI hash: 0x1341550 ?Function1341550@@YA_KHH@Z
// Adapted bodies: none
#include "FreeFunction_1341550.h"

// Returns the result that stands for a service code, and logs some of the failures.
std::uint64_t Function1341550(std::int32_t a_status, std::int32_t a_serviceCode)
{
    switch (a_serviceCode) {
    case 0:
        if (a_status == 200 || a_status == 202) {
            return 0;
        }
        break;
    case 200:
        if (a_status == 200) {
            return 0;
        }
        break;
    case 2000:
        return 0;
    case 2004:
        return kResult4000000000012;
    case 3000:
        return kResult200000000000D;
    case 4000:
    case 9000:
    case 10000:
    case 10001:
    case 10002:
    case 10700:
    case 10701: {
        const std::int32_t level = a_status >= 500 ? 4 : 3;
        WRITE_LOG_1341550(level, kText1af0788, a_status, a_serviceCode);
        return kResult2000000000004;
    }
    case 5000:
    case 5001:
    case 14029:
        WRITE_LOG_1341550(3, kText1af0710, a_status, a_serviceCode);
        // falls through
    case 5008:
        return kResult2000000000003;
    case 5004:
        WRITE_LOG_1341550(1, kText1af0750, a_status, a_serviceCode);
        // falls through
    case 5006:
        return kResult2000000000001;
    case 6000:
        return kResult2000000000000;
    case 6006:
    case 6007:
        return kResult200000000000C;
    case 11000:
        WRITE_LOG_1341550(1, kText1af07b0, a_status, a_serviceCode);
        return kResult1000000000000;
    case 14013:
        return kResult4000000000002;
    case 14018:
        return kResult4000000000000;
    case 14022:
        return kResult2000000000005;
    case 14027:
    case 14032:
        return kResult4000000000008;
    case 14028:
        return kResult4000000000009;
    case 40306:
        return kResult200000000001A;
    default:
        break;
    }
    return kResultNotKnown;
}
