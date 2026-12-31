// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: adapted from the merged header unmapped/support/PathingRequestHide_4f7a10.h, with the copying members in place of the creating ones; names as labelled there and below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PathingRequestHide, BSPathingRequest: CRASHLOGGER_PDB(59818@2026.10.24)
// HideTargetData, targetData, hideDistance, SetHideDistance, a_distance, flags82, kHideRequest, unk08, unk83, unk134, a_rhs: GUESS(low); as in the merged header
// BSNavmeshInfo, HideTargetData::location, HideTargetData::navMeshInfo, HideTargetData::navMeshInfoArray, HideTargetData::pathingCell, HideTargetData::triangle, HideTargetData::flags, HideTargetData::clientData, BSPathingCell: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged header skyrim_shared/pathfinding/BSPathingLocation_11b66b0.h
// BSNavmeshInfoArray, HideTargetData::unk0C, HideTargetData::unk2C: GUESS(low)
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through gamebryo/nimain/NiPoint3_2dfa60.h
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../gamebryo/nimain/NiPoint3_2dfa60.h"

class BSPathingRequest
{
public:
    BSPathingRequest(const BSPathingRequest& a_rhs);  // callee at 0x4e32b0
    virtual ~BSPathingRequest();                      // callee at 0x4e3290

    std::uint8_t unk08[0x7A];  // 08
    std::uint8_t flags82;      // 82
    std::uint8_t unk83[0x7D];  // 83
};
static_assert(offsetof(BSPathingRequest, flags82) == 0x82, "BSPathingRequest::flags82 offset");
static_assert(sizeof(BSPathingRequest) == 0x100, "BSPathingRequest size");

class BSPathingCell;
class BSNavmeshInfo;
struct BSNavmeshInfoArray;

// Has the constructor and the layout of BSPathingLocation.
struct HideTargetData
{
    HideTargetData();                                        // callee at 0x11b65c0
    ~HideTargetData();
    HideTargetData& operator=(const HideTargetData& a_rhs);  // callee at 0x11b6ae0

    NiPoint3            location;          // 00
    std::uint32_t       unk0C;             // 0C
    BSNavmeshInfo*      navMeshInfo;       // 10
    BSNavmeshInfoArray* navMeshInfoArray;  // 18
    BSPathingCell*      pathingCell;       // 20
    std::uint16_t       triangle;          // 28
    std::uint8_t        flags;             // 2A
    std::uint8_t        clientData;        // 2B
    std::uint32_t       unk2C;             // 2C
};
static_assert(sizeof(HideTargetData) == 0x30, "HideTargetData size");

// A pathing request that looks for a place to hide from a target.
class PathingRequestHide : public BSPathingRequest
{
public:
    PathingRequestHide(const PathingRequestHide& a_rhs);  // compared: 0x4f7be0
    ~PathingRequestHide() override;

    void SetHideDistance(float a_distance) { hideDistance = a_distance; }

    static constexpr std::uint8_t kHideRequest = 1 << 1;  // in flags82

    HideTargetData targetData;    // 100
    float          hideDistance;  // 130
    std::uint32_t  unk134;        // 134
};
static_assert(offsetof(PathingRequestHide, targetData) == 0x100, "PathingRequestHide::targetData offset");
static_assert(offsetof(PathingRequestHide, hideDistance) == 0x130, "PathingRequestHide::hideDistance offset");
static_assert(sizeof(PathingRequestHide) == 0x138, "PathingRequestHide size");
