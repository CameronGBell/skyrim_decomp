// Source exposure: mixed (Fallout 4 sibling resemblance, image RTTI; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IMovementState, IMovementInterface: EXE_RTTI; IMovementState derives from IMovementInterface
// Unk_01, Unk_02, Unk_03, Unk_04, DoGetMovementSpeed, DoGetRotationSpeed, Unk_07: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MaxSpeeds, MaxSpeeds::speeds, MaxSpeeds::rotateWhileMovingRun: CRASHLOGGER_PDB(59818@2026.10.24)
// kWalk, kRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMovementState::DoGetCurrentMaxSpeeds, IMovementState::HasMaxSpeeds11d69f0, MaxSpeeds::AnyNonZero120eb60, kDirections, kPaces: GUESS(low)
#pragma once

#include <cstdint>

struct MaxSpeeds
{
    enum
    {
        kWalk,
        kRun,
        kPaces
    };
    static constexpr std::int32_t kDirections = 5;

    // Starts with every speed at zero.
    MaxSpeeds()
    {
        for (std::int32_t direction = 0; direction < kDirections; ++direction) {
            for (std::int32_t pace = 0; pace < kPaces; ++pace) {
                speeds[direction][pace] = 0.0f;
            }
        }
        rotateWhileMovingRun = 0.0f;
    }

    bool AnyNonZero120eb60() const;

    // 00: a walk and a run speed for each direction
    float speeds[kDirections][kPaces];
    // 28
    float rotateWhileMovingRun;
};
static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");

class IMovementInterface
{
public:
    virtual ~IMovementInterface();
};

class IMovementState : public IMovementInterface
{
public:
    virtual void  Unk_01() = 0;
    virtual void  Unk_02() = 0;
    virtual void  Unk_03() = 0;
    virtual void  Unk_04() = 0;
    virtual float DoGetMovementSpeed() = 0;
    virtual float DoGetRotationSpeed() = 0;
    virtual void  Unk_07() = 0;
    virtual bool  DoGetCurrentMaxSpeeds(MaxSpeeds& speeds) = 0;

    bool HasMaxSpeeds11d69f0();
};
