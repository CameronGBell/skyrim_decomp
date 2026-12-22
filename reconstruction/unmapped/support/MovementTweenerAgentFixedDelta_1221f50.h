// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// MovementTweenerAgentFixedDelta, MovementTweenerAgentFixedDelta::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementTweenerAgentFixedDeltaPrimary, MovementTweenerAgentFixedDeltaSecondary, MovementTweenerAgentFixedDeltaTertiary, MovementTweenerAgentFixedDeltaBase, MovementTweenerAgentFixedDeltaBase::MovementTweenerAgentFixedDeltaBase, MovementTweenerAgentFixedDeltaVector, MovementTweenerAgentFixedDeltaVector::MovementTweenerAgentFixedDeltaVector, MovementTweenerAgentFixedDeltaOrigin, MovementTweenerAgentFixedDeltaRotation, MovementTweenerAgentFixedDeltaRotation::MovementTweenerAgentFixedDeltaRotation, state, x, y, z, matrix, elapsed, rotation, weight, ~MovementTweenerAgentFixedDeltaPrimary, ~MovementTweenerAgentFixedDeltaSecondary, ~MovementTweenerAgentFixedDeltaTertiary, ~MovementTweenerAgentFixedDelta, startPosition, endPosition, currentPosition, startVelocity, endVelocity, currentVelocity, delta, duration, flags, context, MovementTweenerAgentFixedDelta::MovementTweenerAgentFixedDelta: GUESS(low)
#pragma once

struct MovementTweenerAgentFixedDeltaPrimary
{
    virtual ~MovementTweenerAgentFixedDeltaPrimary();
    unsigned char state[0x10];
};

struct MovementTweenerAgentFixedDeltaSecondary
{
    virtual ~MovementTweenerAgentFixedDeltaSecondary();
};

struct MovementTweenerAgentFixedDeltaTertiary
{
    virtual ~MovementTweenerAgentFixedDeltaTertiary();
};

struct MovementTweenerAgentFixedDeltaBase : MovementTweenerAgentFixedDeltaPrimary, MovementTweenerAgentFixedDeltaSecondary, MovementTweenerAgentFixedDeltaTertiary
{
    MovementTweenerAgentFixedDeltaBase();
};

struct MovementTweenerAgentFixedDeltaRotation
{
    float matrix[3][3];

    inline MovementTweenerAgentFixedDeltaRotation()
    {
        matrix[0][2] = 0.0f;
        matrix[1][0] = 0.0f;
        matrix[2][0] = 0.0f;
        matrix[2][1] = 0.0f;
        matrix[0][0] = 1.0f;
        matrix[0][1] = 0.0f;
        matrix[1][1] = 1.0f;
        matrix[1][2] = 0.0f;
        matrix[2][2] = 1.0f;
    }
};

struct MovementTweenerAgentFixedDeltaVector
{
    float x;
    float y;
    float z;

    inline MovementTweenerAgentFixedDeltaVector(const MovementTweenerAgentFixedDeltaVector& value)
        : x(value.x), y(value.y), z(value.z)
    {
    }
};

extern MovementTweenerAgentFixedDeltaVector MovementTweenerAgentFixedDeltaOrigin;

struct MovementTweenerAgentFixedDelta : MovementTweenerAgentFixedDeltaBase
{
    MovementTweenerAgentFixedDelta();
    ~MovementTweenerAgentFixedDelta() override;

    float elapsed;
    MovementTweenerAgentFixedDeltaRotation rotation;
    float weight;
    MovementTweenerAgentFixedDeltaVector startPosition;
    MovementTweenerAgentFixedDeltaVector endPosition;
    MovementTweenerAgentFixedDeltaVector currentPosition;
    MovementTweenerAgentFixedDeltaVector startVelocity;
    MovementTweenerAgentFixedDeltaVector endVelocity;
    MovementTweenerAgentFixedDeltaVector currentVelocity;
    float delta;
    float duration;
    unsigned flags;
    void* context;
};

static_assert(sizeof(MovementTweenerAgentFixedDeltaBase) == 0x28, "Agent base size");
static_assert(sizeof(MovementTweenerAgentFixedDelta) == 0xB0, "Fixed step agent size");
