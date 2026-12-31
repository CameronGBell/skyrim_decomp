// Source exposure: mixed (local target observations; community declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWorldSpace::DetachPortalGraph: CRASHLOGGER_PDB(59818@2026.10.24)
// TESWorldSpace, TESWorldSpace::multiBoundNode, TESWorldSpace::portalSharedNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode::DetachChild2: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiAVObject.h
// unknownPrefix, portalRoot: GUESS(low) STANDIN; opaque storage.
#pragma once
#include <cstdint>
#include <cstddef>
#include "../../gamebryo/nimain/NiAVObject.h"
extern NiNode* portalRoot;
class TESWorldSpace
{
public:
    void DetachPortalGraph();
    std::uint8_t unknownPrefix[0x148];
    NiNode* multiBoundNode;
    NiNode* portalSharedNode;
};
static_assert(offsetof(TESWorldSpace, multiBoundNode) == 0x148, "multibound node offset");
static_assert(offsetof(TESWorldSpace, portalSharedNode) == 0x150, "portal node offset");
