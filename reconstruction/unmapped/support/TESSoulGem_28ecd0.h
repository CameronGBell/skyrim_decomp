// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image listing.
// Adapted bodies: none.
// TESSoulGem, TESSoulGem::TESSoulGem: CRASHLOGGER_PDB(59818@2026.10.24)
// SoulGemBase00, SoulGemBase30, SoulGemBase40, SoulGemBase78, SoulGemBase88, SoulGemBase98, SoulGemBaseA8, SoulGemBaseB8, SoulGemBaseD0, SoulGemBaseE8, SoulGemMiscBase, formType, linkedSoulGem, currentSoul, soulCapacity, RegisterSoulGem: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class SoulGemBase00 {
public:
    virtual ~SoulGemBase00();

    std::uint8_t unk08[0x12];
    std::uint8_t formType;
    std::uint8_t unk1B[0x15];
};
static_assert(offsetof(SoulGemBase00, formType) == 0x1A, "formType offset mismatch");
static_assert(sizeof(SoulGemBase00) == 0x30, "SoulGemBase00 size mismatch");

class SoulGemBase30 {
public:
    virtual void Base30Stub();

    std::uint64_t unk08;
};
static_assert(sizeof(SoulGemBase30) == 0x10, "SoulGemBase30 size mismatch");

class SoulGemBase40 {
public:
    virtual void Base40Stub();

    std::uint8_t unk08[0x30];
};
static_assert(sizeof(SoulGemBase40) == 0x38, "SoulGemBase40 size mismatch");

class SoulGemBase78 {
public:
    virtual void Base78Stub();

    std::uint64_t unk08;
};
static_assert(sizeof(SoulGemBase78) == 0x10, "SoulGemBase78 size mismatch");

class SoulGemBase88 {
public:
    virtual void Base88Stub();

    std::uint64_t unk08;
};
static_assert(sizeof(SoulGemBase88) == 0x10, "SoulGemBase88 size mismatch");

class SoulGemBase98 {
public:
    virtual void Base98Stub();

    std::uint64_t unk08;
};
static_assert(sizeof(SoulGemBase98) == 0x10, "SoulGemBase98 size mismatch");

class SoulGemBaseA8 {
public:
    virtual void BaseA8Stub();

    std::uint64_t unk08;
};
static_assert(sizeof(SoulGemBaseA8) == 0x10, "SoulGemBaseA8 size mismatch");

class SoulGemBaseB8 {
public:
    virtual void BaseB8Stub();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(SoulGemBaseB8) == 0x18, "SoulGemBaseB8 size mismatch");

class SoulGemBaseD0 {
public:
    virtual void BaseD0Stub();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(SoulGemBaseD0) == 0x18, "SoulGemBaseD0 size mismatch");

class SoulGemBaseE8 {
public:
    virtual void BaseE8Stub();

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(SoulGemBaseE8) == 0x18, "SoulGemBaseE8 size mismatch");

class SoulGemMiscBase
    : public SoulGemBase00,
      public SoulGemBase30,
      public SoulGemBase40,
      public SoulGemBase78,
      public SoulGemBase88,
      public SoulGemBase98,
      public SoulGemBaseA8,
      public SoulGemBaseB8,
      public SoulGemBaseD0,
      public SoulGemBaseE8 {
public:
    SoulGemMiscBase();
    ~SoulGemMiscBase() override;
};
static_assert(sizeof(SoulGemMiscBase) == 0x100, "SoulGemMiscBase size mismatch");

class TESSoulGem : public SoulGemMiscBase {
public:
    TESSoulGem();
    ~TESSoulGem() override;

    void RegisterSoulGem();

    TESSoulGem* linkedSoulGem;
    std::uint8_t currentSoul;
    std::uint8_t soulCapacity;
};
static_assert(offsetof(TESSoulGem, linkedSoulGem) == 0x100, "linkedSoulGem offset mismatch");
static_assert(offsetof(TESSoulGem, currentSoul) == 0x108, "currentSoul offset mismatch");
static_assert(offsetof(TESSoulGem, soulCapacity) == 0x109, "soulCapacity offset mismatch");
