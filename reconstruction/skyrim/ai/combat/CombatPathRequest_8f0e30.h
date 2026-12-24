// Source exposure: mixed (symbol names of the 2013 map; the image's run-time type information; the pinned image listing; through CombatPathT_8ea590.h, CommonLibSSE-NG declarations).
// Code origin: original, from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathRequest_8f0e30::SaveGame, PathingStreamSaveGame_8f0e30::PathingStreamSaveGame_8f0e30, BSPathingStreamWrite_8f0e30::DoWritePathingRequest, BSPathingStreamWrite_8f0e30::DoWritePathingSolution, BSPathingStreamWrite_8f0e30::DoWritePlayIdleResult: SYMBOLS(tesv-2013-map)
// CombatPathRequest_8f0e30, BSPathingStreamWrite_8f0e30, PathingStreamSaveGame_8f0e30: EXE_RTTI STANDIN; the image's names are the same without the address, see the comments at the classes
// BSPathingStreamWrite_8f0e30::Slot00 to BSPathingStreamWrite_8f0e30::Slot0B, PathingStreamSaveGame_8f0e30::Slot00 to PathingStreamSaveGame_8f0e30::Slot0B, PathingStreamSaveGame_8f0e30::buffer, a_buffer, a_request: GUESS(low)
// CombatPathRequest, CombatPathingRequest, CombatPathingRequestMultiGoal, BSTSmartPointer: from CombatPathT_8ea590.h, labelled there
#pragma once

#include "CombatPathT_8ea590.h"

// Writes pathing data; the first twelve slots are pure in this base.
// BSPathingStreamWrite in the image. The merged declaration that has slot 0C, in BGSProcedureFlightGrabExecState_46e340.h,
// comes with its own BSTSmartPointer and so cannot be included next to the one of CombatPathT_8ea590.h.
class BSPathingStreamWrite_8f0e30
{
public:
    virtual bool Slot00() = 0;  // 00
    virtual bool Slot01() = 0;  // 01
    virtual bool Slot02() = 0;  // 02
    virtual bool Slot03() = 0;  // 03
    virtual bool Slot04() = 0;  // 04
    virtual bool Slot05() = 0;  // 05
    virtual bool Slot06() = 0;  // 06
    virtual bool Slot07() = 0;  // 07
    virtual bool Slot08() = 0;  // 08
    virtual bool Slot09() = 0;  // 09
    virtual bool Slot0A() = 0;  // 0A
    virtual bool Slot0B() = 0;  // 0B
    // The map gives the pointer's class as BSPathingRequest, a base of CombatPathingRequest that the merged header leaves out.
    virtual bool DoWritePathingRequest(const BSTSmartPointer<CombatPathingRequest>& a_request);  // 0C
    virtual bool DoWritePathingSolution();         // 0D, arguments left out
    virtual bool DoWritePlayIdleResult();          // 0E, arguments left out
    virtual ~BSPathingStreamWrite_8f0e30();        // 0F
};

// A pathing stream that writes into a save buffer; PathingStreamSaveGame in the image.
class PathingStreamSaveGame_8f0e30 : public BSPathingStreamWrite_8f0e30
{
public:
    explicit PathingStreamSaveGame_8f0e30(BGSSaveGameBuffer* a_buffer);  // callee at 0x7ac290, declared only
    ~PathingStreamSaveGame_8f0e30() override;                            // callee at 0x7ac2b0, declared only

    bool Slot00() override;  // 00
    bool Slot01() override;  // 01
    bool Slot02() override;  // 02
    bool Slot03() override;  // 03
    bool Slot04() override;  // 04
    bool Slot05() override;  // 05
    bool Slot06() override;  // 06
    bool Slot07() override;  // 07
    bool Slot08() override;  // 08
    bool Slot09() override;  // 09
    bool Slot0A() override;  // 0A
    bool Slot0B() override;  // 0B

    BGSSaveGameBuffer* buffer;  // 08
};
static_assert(sizeof(PathingStreamSaveGame_8f0e30) == 0x10, "PathingStreamSaveGame_8f0e30 size");

// The image's CombatPathRequest<CombatPathingRequestMultiGoal>; the merged template lacks SaveGame, which is added here.
class CombatPathRequest_8f0e30 : public CombatPathRequest<CombatPathingRequestMultiGoal>
{
public:
    void SaveGame(BGSSaveGameBuffer* a_buffer) const;  // compared: 0x8f0e30
};
static_assert(sizeof(CombatPathRequest_8f0e30) == 0x08, "CombatPathRequest_8f0e30 size");
