// Source exposure: mixed (pinned image listing; community declarations through the included header; names from the included reconstruction/thirdparty/scaleform/GRefCountImpl.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Ownerd3f730, Ownerd3f730::~Ownerd3f730, Based3f730, Based3f730::~Based3f730, Based3f730::Destroyd40be0, Payloadd3f730, SharedPtrd3f730, SharedPtrd3f730::~SharedPtrd3f730, ptr, unk08, payload, first, second: GUESS(low) STANDIN; only what the code uses is declared
// GRefCountImpl, Release: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// a_flags, a_payload: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImpl.h"

// Type of the object the base owns.
struct Payloadd3f730;

// Owning pointer that releases the shared object it holds, if any.
struct SharedPtrd3f730
{
    // Releases the held object when one is set.
    ~SharedPtrd3f730()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    GRefCountImpl* ptr;
};

class Based3f730
{
public:
    // Destroys the owned payload, if any, through its destroy routine.
    virtual ~Based3f730()
    {
        if (payload) {
            Destroyd40be0(payload, 1);
        }
    }

    // Called here but not reconstructed in this unit.
    static void Destroyd40be0(Payloadd3f730* a_payload, std::int32_t a_flags);

    std::uint64_t unk08[3];  // 08
    Payloadd3f730* payload;  // 20
};

class Ownerd3f730 : public Based3f730
{
public:
    // Releases the two shared pointers it holds, then the base destroys its payload.
    ~Ownerd3f730() override;

    SharedPtrd3f730 first;   // 28
    SharedPtrd3f730 second;  // 30
};
