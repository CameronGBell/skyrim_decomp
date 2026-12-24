// Source exposure: mixed (the pinned image listing; through the included request header, function boundaries from CrashLogger's PDB).
// Code origin: adapted from our 0x13ae790 (unmapped/support/Obj13ae220_13ae790), whose text it follows.
// SPDX-License-Identifier: CC0-1.0
// Obj1424790_1424bb0, gText1b13a68, a_status, a_unk04: GUESS(low) STANDIN; the name of the class is unknown, gText1b13a68 is not yet defined in this repository
// Obj1424790_1424bb0::GetResponseText, GetBaseResponseText_13d67b0: GUESS(low); after the name that the merged base class gives slot 05
#pragma once

#include <cstdint>

#include "ServiceRequest_1424b90.h"

// A hint about the likely causes of status 400.
extern const char gText1b13a68[];

// The request that the merged Obj1424790 describes for its destructor. Its function table is at 0x1b139d0.
class Obj1424790_1424bb0 : public ServiceRequest<Response1424b90>
{
public:
    // This is slot 05 of the table. The merged base class declares that slot without arguments, but the caller at
    // 0x1424d00 passes two 32-bit codes of the failed reply, so it cannot be marked as an override here.
    const char* GetResponseText(std::int32_t a_status, std::int32_t a_unk04) const;  // compared: 0x1424bb0

    // Slot 05 of ServiceRequestBase, at 0x13d67b0. It is declared here because it is also passed the two codes,
    // which the merged declaration of the base class lacks.
    const char* GetBaseResponseText_13d67b0(std::int32_t a_status, std::int32_t a_unk04) const;
};
static_assert(sizeof(Obj1424790_1424bb0) == 0x23040, "the deleting destructor frees 0x23040 bytes");
