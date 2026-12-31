// Source exposure: mixed (CrashLogger layouts; pinned-image observations).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// BSBehaviorGraphExtraData, BSBehaviorGraphExtraData::RegisterStreamables, NiExtraData: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, RegisterFixedString, behaviorGraphFile: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include "NiStream_f06bd0.h"

struct BSFixedString
{
    const char* data;
};

class NiExtraData
{
public:
    bool RegisterStreamables(NiStream& a_stream);

    std::uint8_t unk00[0x18];
};

class BSBehaviorGraphExtraData : public NiExtraData
{
public:
    bool RegisterStreamables(NiStream& a_stream);

    BSFixedString behaviorGraphFile;
};

static_assert(offsetof(BSBehaviorGraphExtraData, behaviorGraphFile) == 0x18, "behaviorGraphFile offset");
