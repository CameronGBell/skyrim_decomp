// Source exposure: mixed (names and declarations from the siblings momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; the pinned image listing).
// Code origin: adapted from the siblings momusdigital/f4_decomp@ac7151ed and momusdigital/fnv_decomp@2b07cb3e; the adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// AttachInterpolators, cDefaultPriority: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// NiControllerSequence, InterpArrayItem, NiInterpolator, NiInterpController, NiBlendInterpolator, m_spInterpolator, m_spInterpCtlr, m_pkBlendInterp, m_ucBlendIdx, m_ucPriority, m_uiArraySize, m_uiArrayGrowBy, m_pkInterpArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged NiControllerSequence_f594b0.h
// AddInterpInfo, apInterpolator, afWeight, aucPriority, afEaseSpinner, kInvalidPriority, m_fSeqWeight: GUESS(low); names chosen here
// unk<offset>: GUESS(low); names chosen here
// Slot<number>: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

class NiInterpController;
class NiInterpolator;

// Mixes what several sequences say about one object.
class NiBlendInterpolator
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    // Adds the interpolator of a sequence with its weight; returns the place it got.
    virtual std::uint8_t AddInterpInfo(NiInterpolator* apInterpolator, float afWeight, std::uint8_t aucPriority, float afEaseSpinner);  // 39
};

// An animation that moves many objects at once.
class NiControllerSequence
{
public:
    // Marks an interpolator that has no priority of its own.
    static constexpr std::uint8_t kInvalidPriority = 0xff;

    // What the sequence does to one object.
    struct InterpArrayItem
    {
        NiInterpolator*      m_spInterpolator;  // 00
        NiInterpController*  m_spInterpCtlr;    // 08
        NiBlendInterpolator* m_pkBlendInterp;   // 10
        std::uint8_t         m_ucBlendIdx;      // 18: the place in the blend interpolator
        std::uint8_t         m_ucPriority;      // 19
    };
    static_assert(sizeof(InterpArrayItem) == 0x20, "InterpArrayItem size");

    // Hands every interpolator of the sequence to the blend interpolator of its object.
    void AttachInterpolators(char cDefaultPriority);  // compared: 0xf59b40

    std::uint8_t     unk00[0x18];       // 00
    std::uint32_t    m_uiArraySize;     // 18
    std::uint32_t    m_uiArrayGrowBy;   // 1C
    InterpArrayItem* m_pkInterpArray;   // 20
    std::uint8_t     unk28[0x8];        // 28
    float            m_fSeqWeight;      // 30
};
static_assert(offsetof(NiControllerSequence, m_fSeqWeight) == 0x30, "NiControllerSequence::m_fSeqWeight offset");
