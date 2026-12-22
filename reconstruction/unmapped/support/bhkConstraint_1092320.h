// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkConstraint, hkReferencedObject: CRASHLOGGER_PDB(59818@2026.10.24)
// sub_140DEA6C0, Function1091250, Functionaa2770, ConstraintMemScope1092320, ConstraintData1092320, ConstraintInfo1092320, g_constraintMemCtx1092320: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_constraintMemCtx1092320;  // external: tls:0x768

struct ConstraintMemScope1092320
{
    explicit ConstraintMemScope1092320(std::uint32_t ctx)
        : savedCtx(g_constraintMemCtx1092320)
    {
        g_constraintMemCtx1092320 = ctx;
    }

    ~ConstraintMemScope1092320()
    {
        g_constraintMemCtx1092320 = savedCtx;
    }

    std::uint32_t savedCtx;  // 00
};

struct hkReferencedObject
{
    void Functionaa2770();

    std::uint8_t unk00[0x10];   // 00
    void* userData10;           // 10
};
static_assert(offsetof(hkReferencedObject, userData10) == 0x10, "userData10 offset");

struct ConstraintData1092320
{
    std::uint8_t unk00[0x18];   // 00
    void* field18;              // 18
    std::uint8_t unk20[0x8];    // 20
    std::uint64_t field28;      // 28
    std::uint64_t field30;      // 30
    std::uint8_t flag38;        // 38
};
static_assert(offsetof(ConstraintData1092320, field18) == 0x18, "field18 offset");
static_assert(offsetof(ConstraintData1092320, field28) == 0x28, "field28 offset");
static_assert(offsetof(ConstraintData1092320, field30) == 0x30, "field30 offset");
static_assert(offsetof(ConstraintData1092320, flag38) == 0x38, "flag38 offset");

struct ConstraintInfo1092320
{
    void Function1091250(void* arg);

    std::uint8_t unk00[0x8];     // 00
    hkReferencedObject* ref08;   // 08
    std::uint32_t field10;       // 10
    std::uint32_t unk14;         // 14
    std::uint64_t field18;       // 18
    std::uint64_t field20;       // 20
};
static_assert(offsetof(ConstraintInfo1092320, ref08) == 0x8, "ref08 offset");
static_assert(offsetof(ConstraintInfo1092320, field10) == 0x10, "field10 offset");
static_assert(offsetof(ConstraintInfo1092320, field18) == 0x18, "field18 offset");
static_assert(offsetof(ConstraintInfo1092320, field20) == 0x20, "field20 offset");

class bhkConstraint
{
public:
    void sub_140DEA6C0(ConstraintInfo1092320* info);

    std::uint8_t unk00[0x10];      // 00
    ConstraintData1092320* data10; // 10
};
static_assert(offsetof(bhkConstraint, data10) == 0x10, "data10 offset");
