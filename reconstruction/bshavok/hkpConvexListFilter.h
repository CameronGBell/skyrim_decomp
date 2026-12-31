// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: the filter declaration follows hkpWorldCinfo_2d0920.h. The selection method is inferred from the two factories.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConvexListFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddReference, RemoveReference: CRASHLOGGER_PDB(59818@2026.10.24)
// SelectAgent, a_first, a_second, a_input: GUESS(low); slot 3 chooses how to handle the list
// hkpCdBody, hkpCollisionInput: declared and labelled in hkpSymmetricAgentLinearCast_c7bc10.h
#pragma once

#include "hkReferencedObject.h"

struct hkpCdBody;
struct hkpCollisionInput;

class hkpConvexListFilter : public hkReferencedObject
{
public:
    void AddReference();
    void RemoveReference();
    virtual int SelectAgent(const hkpCdBody& a_first, const hkpCdBody& a_second, const hkpCollisionInput& a_input) const;  // 03
};
