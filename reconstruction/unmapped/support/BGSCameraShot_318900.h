// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// BGSCameraShot, BGSCameraShot::BGSCameraShot: CRASHLOGGER_PDB(59818@2026.10.24)
// CameraShotFormBase, CameraShotModelBase, CameraShotImageSpaceBase, g_nullCameraHandle, formType, action, location, target, flags, playerTimeMult, targetTimeMult, globalTimeMult, maxTime, minTime, targetPercentBetweenActors, nearTargetDistance: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint32_t g_nullCameraHandle;

class CameraShotFormBase {
public:
    CameraShotFormBase();
    virtual ~CameraShotFormBase();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x05];
};
static_assert(offsetof(CameraShotFormBase, formType) == 0x1A, "formType offset mismatch");
static_assert(sizeof(CameraShotFormBase) == 0x20, "CameraShotFormBase size mismatch");

class CameraShotModelBase {
public:
    CameraShotModelBase();
    virtual ~CameraShotModelBase();

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(CameraShotModelBase) == 0x28, "CameraShotModelBase size mismatch");

class CameraShotImageSpaceBase {
public:
    CameraShotImageSpaceBase();
    virtual void ImageSpaceStub();

    std::uint64_t unk08;
};
static_assert(sizeof(CameraShotImageSpaceBase) == 0x10, "CameraShotImageSpaceBase size mismatch");

class BGSCameraShot
    : public CameraShotFormBase,
      public CameraShotModelBase,
      public CameraShotImageSpaceBase {
public:
    BGSCameraShot();
    ~BGSCameraShot() override;

    std::uint32_t action;
    std::uint32_t location;
    std::uint32_t target;
    std::uint32_t flags;
    float playerTimeMult;
    float targetTimeMult;
    float globalTimeMult;
    float maxTime;
    float minTime;
    float targetPercentBetweenActors;
    float nearTargetDistance;
    std::uint32_t unk84;
    std::uint64_t unk88;
    std::uint64_t unk90;
    std::uint32_t unk98;
    std::uint32_t unk9C;
    std::uint64_t unkA0;
    std::uint64_t unkA8;
    std::uint8_t unkB0;
    std::uint8_t unkB1;
    std::uint8_t unkB2[0x06];
    std::uint64_t unkB8;
};
static_assert(offsetof(BGSCameraShot, action) == 0x58, "action offset mismatch");
static_assert(offsetof(BGSCameraShot, globalTimeMult) == 0x70, "globalTimeMult offset mismatch");
static_assert(offsetof(BGSCameraShot, unk88) == 0x88, "unk88 offset mismatch");
static_assert(offsetof(BGSCameraShot, unk98) == 0x98, "unk98 offset mismatch");
static_assert(offsetof(BGSCameraShot, unkB0) == 0xB0, "unkB0 offset mismatch");
static_assert(offsetof(BGSCameraShot, unkB8) == 0xB8, "unkB8 offset mismatch");
