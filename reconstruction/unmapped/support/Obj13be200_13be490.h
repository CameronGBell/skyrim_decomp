// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from our 0x13ae790 (unmapped/support/Obj13ae220_13ae790), whose text it follows.
// SPDX-License-Identifier: CC0-1.0
// Obj13be200_13be490, gText1b04100, a_status, a_unk04: GUESS(low) STANDIN; the name of the class is unknown, gText1b04100 is not yet defined in this repository
// Obj13be200_13be490::GetResponseText, GetBaseResponseText_13d67b0: GUESS(low); after the name that the merged base class gives slot 05
#pragma once

#include <cstdint>

#include "ServiceRequest_13b8c00.h"

// A hint about the likely causes of status 401.
extern const char gText1b04100[];

// The request that the merged Obj13be200 describes for its destructor. Its function table is at 0x1b07470.
class Obj13be200_13be490 : public ServiceRequest<Response13b8c00>
{
public:
    // This is slot 05 of the table. The merged base class declares that slot without arguments, but the caller at
    // 0x13ae8e0 passes two 32-bit codes of the failed reply, so it cannot be marked as an override here.
    const char* GetResponseText(std::int32_t a_status, std::int32_t a_unk04) const;  // compared: 0x13be490

    // Slot 05 of ServiceRequestBase, at 0x13d67b0. It is declared here because it is also passed the two codes,
    // which the merged declaration of the base class lacks.
    const char* GetBaseResponseText_13d67b0(std::int32_t a_status, std::int32_t a_unk04) const;
};
static_assert(sizeof(Obj13be200_13be490) == 0x23040, "the deleting destructor frees 0x23040 bytes");
