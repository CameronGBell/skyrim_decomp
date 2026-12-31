// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through bhkCapsuleShape_1088490.h and AutoMemContext.h, community headers, CrashLogger PDB names, FO4 PDB names, 2013 map names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; the base classes come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCompressedMeshShape_10aa0a0, NiBinaryStream_10aa0a0, a_stream, cinfoSize: GUESS(low)
#pragma once

#include "bhkCapsuleShape_1088490.h"

// Keep the reader's existing stream name. NiBinaryStream now declares Seek at slot 02.
using NiBinaryStream_10aa0a0 = NiBinaryStream;

// The merged bhkCompressedMeshShape (bhkCompressedMeshShape_10a91a0.h) lacks the parameter and the result of this slot.
class bhkCompressedMeshShape_10aa0a0 : public bhkShapeCollection
{
public:
    std::uint32_t Unk_2D(NiStream& a_stream) override;  // 2D, compared: 0x10aa0a0
};
