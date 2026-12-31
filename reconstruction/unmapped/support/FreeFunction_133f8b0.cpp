// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x133f8b0 Function133f8b0
// CI hash: 0x133f8b0 ?Function133f8b0@@YA_KHHPEAX@Z
// Adapted bodies: none
#include "FreeFunction_133f8b0.h"

// Asks the callee at 0x1341550 first. The pairs that neither it nor the tables here know go on to the callee at 0x1341ed0.
std::uint64_t Function133f8b0(std::int32_t a_code, std::int32_t a_kind, void* a_data)
{
    const std::uint64_t result = Callee1341550(a_code, a_kind);
    if (result != 0xBADF00D0BADF00D0ULL) {
        return result;
    }
    switch (a_kind) {
    case 0:
        if (a_code < 299 || a_code > 499) {
            return Callee1341ed0(a_code, a_kind, a_data);
        }
        break;
    case 1:
        return 0xA000000000000ULL;
    case 4:
        return 0xA000000000001ULL;
    case 13:
        return 0xA000000000002ULL;
    case 15:
        WRITE_LOG_133f8b0(1, kText1af0bd8, a_code, a_kind);
        return 0x1000000000000ULL;
    case 202:
        if (a_code == 202) {
            return 0;
        }
        break;
    case 52019:
        return 0xF000000000000ULL;
    default:
        break;
    }
    switch (a_code) {
    case 401:
    case 403:
        WRITE_LOG_133f8b0(3, kText1af0c08, a_code, a_kind);
        return 0x2000000000003ULL;
    case 404:
        return 0x2000000000005ULL;
    default:
        break;
    }
    if (a_code < 500) {
        WRITE_LOG_133f8b0(1, kText1af0c48, a_code, a_kind);
    }
    return Callee1341ed0(a_code, a_kind, a_data);
}
