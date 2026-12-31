// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, community and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// hkpTriSampledHeightFieldBvTreeShape_b49920: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// collection, flag, child, unk38, unk3C: GUESS(low)
// hkpBvTreeShape_b41130, hkpSingleShapeContainer, hkReferencedObject, hkBool: declared and labelled in the included headers
#pragma once

#include "bshavok/hkMoppBvTreeShapeBase_b41130.h"
#include "bshavok/hkpMoppBvTreeShape_b41320.h"

class hkpTriSampledHeightFieldBvTreeShape_b49920 : public hkpBvTreeShape_b41130
{
public:
    hkpTriSampledHeightFieldBvTreeShape_b49920(hkReferencedObject* collection, hkBool flag);
    ~hkpTriSampledHeightFieldBvTreeShape_b49920() override;

    hkpSingleShapeContainer child;
    std::int32_t unk38;
    hkBool unk3C;
};
