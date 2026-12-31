// Source exposure: mixed (pinned image listing, run-time type information and earlier CrashLogger PDB declarations).
// Code origin: original reconstruction from the pinned image listing. The earlier PDB slot names are omitted.
// SPDX-License-Identifier: CC0-1.0
// NonDialogSubCategory: EXE_RTTI
// BSISoundCategory: EXE_RTTI
// BSISoundCategory method signatures: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01 through Slot0B: GUESS(low); labels indicate only the position in the interface.
// attenuation, a_other, a_volume, a_frequency, a_attenuation, a_state, g_nonDialogSubCategory20b4c00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The merged bsaudio/BSISoundCategory.h declares the destructor only, without a body; the table of the object needs all the slots.
class BSISoundCategory
{
public:
    // Does nothing.
    virtual ~BSISoundCategory() {}                                  // 00
    virtual bool Slot01(const BSISoundCategory* a_other) = 0;       // 01
    virtual float Slot02() = 0;                                     // 02
    virtual void Slot03(float a_volume) = 0;                        // 03
    virtual float Slot04() = 0;                                     // 04
    virtual void Slot05(float a_frequency) = 0;                     // 05
    virtual std::uint16_t Slot06() = 0;                             // 06
    virtual void Slot07(std::uint16_t a_attenuation) = 0;           // 07
    virtual bool Slot08() = 0;                                      // 08
    virtual void Slot09(bool a_state) = 0;                          // 09
    virtual bool Slot0A() = 0;                                      // 0A
    virtual void Slot0B(bool a_state) = 0;                          // 0B
};

// A sound category that adds its own attenuation to that of a parent category. The functions are declared only.
struct NonDialogSubCategory : public BSISoundCategory
{
    bool Slot01(const BSISoundCategory* a_other) override;          // callee at 0x5e83d0
    float Slot02() override;                                        // callee at 0x5e8400
    void Slot03(float a_volume) override;                           // callee at 0x5e8480
    float Slot04() override;                                        // callee at 0x5e8420
    void Slot05(float a_frequency) override;                        // callee at 0x5e8490
    std::uint16_t Slot06() override;                                // callee at 0x5e84d0
    void Slot07(std::uint16_t a_attenuation) override;              // callee at 0x5e84c0
    bool Slot08() override;                                         // callee at 0x5e8440
    void Slot09(bool a_state) override;                             // callee at 0x5e84a0
    bool Slot0A() override;                                         // callee at 0x5e8460
    void Slot0B(bool a_state) override;                             // callee at 0x5e84b0

    std::uint16_t attenuation = 0;                                  // 08
};
static_assert(sizeof(NonDialogSubCategory) == 0x10, "NonDialogSubCategory size");

// The functions at 0x5e8b80 and 0x5eade0 use this category.
extern NonDialogSubCategory g_nonDialogSubCategory20b4c00;
