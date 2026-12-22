// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// TransitionState, TransitionState::OnEnterState: CRASHLOGGER_PDB(59818@2026.10.24)
// TransitionMatrix3, TransitionVec3, TransitionQuat, TransitionCameraNode, TransitionNodePtr, TransitionSource, gTransitionCurrentTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct TransitionMatrix3
{
    float entries[9];
};

struct TransitionVec3
{
    TransitionVec3& operator=(const TransitionVec3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};
static_assert(sizeof(TransitionVec3) == 0x0C, "TransitionVec3 size");

struct TransitionQuat
{
    void FromRotationMatrix(const TransitionMatrix3& matrix);
    TransitionQuat Negate() const;

    float w;
    float x;
    float y;
    float z;
};
static_assert(sizeof(TransitionQuat) == 0x10, "TransitionQuat size");

class TransitionCameraNode
{
public:
    virtual ~TransitionCameraNode();
    virtual void DeleteThis();

    long refCount;
    std::uint8_t unk0C[0x3C];
    TransitionMatrix3 rotation;
    std::uint8_t unk6C[0x34];
    TransitionVec3 position;
};
static_assert(offsetof(TransitionCameraNode, refCount) == 0x08, "refCount offset");
static_assert(offsetof(TransitionCameraNode, rotation) == 0x48, "rotation offset");
static_assert(offsetof(TransitionCameraNode, position) == 0xA0, "position offset");

class TransitionNodePtr
{
public:
    TransitionNodePtr() : ptr(nullptr) {}

    ~TransitionNodePtr()
    {
        TransitionCameraNode* obj = ptr;
        if (obj)
        {
            // Atomically decrement the reference count and delete on zero.
            long count = _InterlockedDecrement(&obj->refCount);
            if (count == 0)
            {
                obj->DeleteThis();
            }
        }
    }

    TransitionCameraNode* ptr;
};

class TransitionSource
{
public:
    bool AcquireCameraNode(TransitionNodePtr* outNode);
};

extern std::uint32_t gTransitionCurrentTime;

class TransitionState
{
public:
    virtual ~TransitionState();

    void OnEnterState();

    std::uint8_t unk08[0x08];
    TransitionSource* source;
    std::uint8_t unk18[0x08];
    TransitionQuat startRotation;
    TransitionQuat targetRotation;
    TransitionVec3 startPosition;
    std::uint8_t unk4C[0x0C];
    std::uint32_t startTime;
};
static_assert(offsetof(TransitionState, source) == 0x10, "source offset");
static_assert(offsetof(TransitionState, startRotation) == 0x20, "startRotation offset");
static_assert(offsetof(TransitionState, targetRotation) == 0x30, "targetRotation offset");
static_assert(offsetof(TransitionState, startPosition) == 0x40, "startPosition offset");
static_assert(offsetof(TransitionState, startTime) == 0x58, "startTime offset");
