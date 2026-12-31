// Source exposure: mixed (the listing of the pinned image; names from the sibling declarations used by the adapted body, community declarations, RTTI, CrashLogger PDB names and layout).
// Code origin: member names and the stream interface adapted from the sibling; offsets and slots read from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementPlannerAgentWarp.cpp:110
// MovementPlannerAgentWarp, MovementPlannerAgentWarp::SaveGame: EXE_RTTI SIBLING(fo4-private@1b765c70, author-permission)
// MovementPlannerAgentWarp::LastFailureLocation, WarpLocation, fWarpTimer, pActor, eState, uiPathFailureCount, BSPathingLocation, BSPathingLocation::Write, BSPathingStreamWrite, BSPathingStreamWrite::DoWrite, BSPathingStreamWrite::DoWriteNumericID: SIBLING(fo4-private@1b765c70, author-permission)
// BSPathingStreamWrite::DoWrite(unsigned short), BSPathingStreamWrite::DoWrite(unsigned char), BSPathingStreamWrite::unk05, unk06, unk07, unk08, unk09, unk10: GUESS(low); slot placeholders
// Actor: STANDIN SIBLING(fo4-private@1b765c70, author-permission); the name this unit was drafted with; declared in the included skyrim_shared/actors/Actor_6d32c0.h, which names its own source
// BSPathingLocation::location, navMeshInfo, navMeshInfoArray, pathingCell, triangle, flags, clientData, BSNavmeshInfo, BSPathingCell, BSTArray: CRASHLOGGER_PDB(59818@2026.10.24); the layout in skyrim_shared/pathfinding/BSPathingLocation.h
// BSPathingLocation::unk0C, unk2C: GUESS(low)
// NiPoint3: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through gamebryo/nimain/NiPoint3_f23b90.h
// TESForm::formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through skyrim_shared/forms/TESForm.h
#pragma once

#include "../../../skyrim_shared/actors/Actor_6d32c0.h"

class BSPathingStreamWrite
{
public:
    virtual ~BSPathingStreamWrite();                   // 00
    virtual void DoWrite(unsigned int a_value);        // 04, the overload group is laid out in reverse declaration order
    virtual void DoWrite(unsigned short a_value);      // 03
    virtual void DoWrite(unsigned char a_value);       // 02
    virtual void DoWrite(float a_value);               // 01
    virtual void unk05();                              // 05
    virtual void unk06();                              // 06
    virtual void unk07();                              // 07
    virtual void unk08();                              // 08
    virtual void unk09();                              // 09
    virtual void unk10();                              // 0A
    virtual void DoWriteNumericID(unsigned int a_id);  // 0B
};

class BSNavmeshInfo;
class BSPathingCell;
template <class T> class BSTArray;

// A point with the navmesh triangle it lies on.
class BSPathingLocation
{
public:
    void Write(BSPathingStreamWrite& a_stream) const;  // bound: 0x11b8320

    NiPoint3                  location;          // 00
    unsigned int              unk0C;             // 0C
    BSNavmeshInfo*            navMeshInfo;       // 10
    BSTArray<BSNavmeshInfo*>* navMeshInfoArray;  // 18
    BSPathingCell*            pathingCell;       // 20, a counted pointer; plain here because this unit neither takes nor releases it
    unsigned short            triangle;          // 28
    unsigned char             flags;             // 2A
    unsigned char             clientData;        // 2B
    unsigned int              unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

class MovementPlannerAgentWarp
{
public:
    virtual void SaveGame(BSPathingStreamWrite& a_stream) const;  // compared: 0x7a9dd0

    unsigned char unk08[0x20];          // 08
    BSPathingLocation LastFailureLocation;  // 28
    BSPathingLocation WarpLocation;         // 58
    float fWarpTimer;                       // 88
    Actor* pActor;                          // 90
    unsigned char unk98[0x18];          // 98
    unsigned int eState;                    // B0
    unsigned int uiPathFailureCount;        // B4
};
