// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6e9020 Function6e9020
// Adapted bodies: none
#include "FreeFunction_6e9020.h"

// Resolves the world space relevant to the actor's active AI package procedure and target reference.
WorldSpace_6e9020* Function6e9020(ActorProcess_6e9020* a_this, Ref_6e9020* a_ref)
{
    WorldSpace_6e9020* result = nullptr;
    RefPtr17ebe0_6e9020 targetRef(a_this->targetHandle);
    if (a_ref) {
        result = a_ref->Function2f3e00();
    }

    Package_6e9020* pkg = a_this->package;
    if (!pkg) {
        return result;
    }

    std::int32_t pkgType = pkg->packageType;
    std::int32_t step = a_this->Function721f30() ? a_this->Function722070() : a_this->stepIndex;
    switch (g_procedureTable_6e9020[pkgType][step]) {
        case 0x00:
        case 0x04:
        case 0x05:
        case 0x07:
        case 0x31:
            if (pkg->targetData) {
                result = pkg->Function499cf0(a_ref);
            } else {
                result = a_ref->Function2f3e00();
            }
            break;

        case 0x2E: {
            if (((static_cast<std::uint8_t>(~(pkg->flags2A >> 2))) & 1u) != 0u && pkg->targetData) {
                result = pkg->Function499cf0(a_ref);
            } else if (targetRef) {
                result = targetRef->Function2f3e00();
            } else {
                result = a_ref->Function2f3e00();
            }
            break;
        }

        case 0x01:
        case 0x02:
        case 0x03:
        case 0x06:
        case 0x08:
        case 0x0C:
        case 0x0D:
        case 0x0E:
        case 0x1D:
            if (targetRef) {
                result = targetRef->Function2f3e00();
            } else {
                result = a_ref->Function2f3e00();
            }
            break;

        case 0x29:
            if (a_this->owner) {
                BSPointerHandle<Ref_6e9020> handle;
                RefPtr17ed00_6e9020 ref(*a_this->owner->Function7bf310(&handle));
                if (ref) {
                    result = ref->Function2f3e00();
                }
            }
            break;

        case 0x1A:
        case 0x36:
            result = a_ref->Function2f3e00();
            break;

        default:
            break;
    }
    return result;
}
