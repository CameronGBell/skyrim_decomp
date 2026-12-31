// Source exposure: mixed (the Fallout 4 sibling decompilation; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling file and checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x11cfab0 MovementAgentPathFollowerStandard::Func12_1410BD520
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_7_f4.cpp:233
// Adapted bodies: MovementAgentPathFollowerStandard::Func12_1410BD520, from src/f4staging/f4blk_142500000_7_f4.cpp (MovementAgentPathFollowerStandard::LoadGame, CC0-1.0)
#include "MovementAgentPathFollowerStandard_11cfab0.h"

// Reads the follower back from a save: its values, its end checks and states, then picks the state it was in.
// If the path it read is no longer valid, it calls a slot of its path manager part whose purpose is not known.
void MovementAgentPathFollowerStandard::Func12_1410BD520(BSPathingStreamRead& a_stream)
{
    std::int32_t value;
    a_stream.ReadInt(value);
    eState = static_cast<PATH_FOLLOWER_STATE>(value);
    a_stream.ReadRequest(spRequest);
    a_stream.ReadSolution(spPath);
    a_stream.ReadFloat(previousPosition.x);
    a_stream.ReadFloat(previousPosition.y);
    a_stream.ReadFloat(previousPosition.z);
    a_stream.ReadFloat(direction.x);
    a_stream.ReadFloat(direction.y);
    a_stream.ReadFloat(direction.z);
    a_stream.ReadFloat(motion);

    BSTSmartPointer<IMovementPlayIdleResult> idleResult(this);
    a_stream.ReadIdleResult(idleResult);
    a_stream.ReadFloat(unk150);
    a_stream.ReadFloat(previousMotion[0]);
    a_stream.ReadFloat(previousMotion[1]);
    a_stream.ReadInt(pathIndex);
    a_stream.ReadInt(value);
    pending = value;

    parameterCheck.Read(a_stream);
    goalCheck.Read(a_stream);
    stoppedCheck.Read(a_stream);
    CheckEndReachedFunctorMapper mapper(&parameterCheck, &goalCheck, &stoppedCheck);
    playIdle.Read(a_stream, mapper);
    followPath.Read(a_stream, mapper);
    turnToAngle.Read(a_stream, mapper);
    keepLastDirection.Read(a_stream, mapper);

    switch (eState) {
    case PATH_FOLLOWER_STATE::kPlayingStartIdle:
    case PATH_FOLLOWER_STATE::kPlayingEndIdle:
        activeState = &playIdle;
        break;
    case PATH_FOLLOWER_STATE::kRotateBeforeMoving:
    case PATH_FOLLOWER_STATE::kRotateAfterMoving:
        activeState = &turnToAngle;
        break;
    case PATH_FOLLOWER_STATE::kFollowingPathFirstHalf:
    case PATH_FOLLOWER_STATE::kFollowingPathSecondHalf:
        activeState = &followPath;
        break;
    case PATH_FOLLOWER_STATE::kWaitingForFullStop:
    case PATH_FOLLOWER_STATE::kPathInterrupted:
    case PATH_FOLLOWER_STATE::kLoadedPathComplete:
    case PATH_FOLLOWER_STATE::kWaitingForPathUpdate:
    case PATH_FOLLOWER_STATE::kPathComplete:
        activeState = &keepLastDirection;
        break;
    default:
        activeState = nullptr;
        break;
    }

    if (spPath && !spPath->IsValid()) {
        Slot06();
    }
}
