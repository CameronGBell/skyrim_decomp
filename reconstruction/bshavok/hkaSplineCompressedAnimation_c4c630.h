// Source exposure: mixed (run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations and the sources named there; the pinned image listing).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaSplineCompressedAnimation, TrackCompressionParams, isOk, m_rotationTolerance, m_translationTolerance, m_scaleTolerance, m_floatingTolerance, m_rotationDegree, m_translationDegree, m_scaleDegree, m_floatingDegree, m_rotationQuantizationType, m_translationQuantizationType, m_scaleQuantizationType, m_floatQuantizationType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// validQuantization: CRASHLOGGER_PDB(59818@2026.10.24); it gives this one name to both callees
// validRotationQuantization, a_type: GUESS(low); the first names the callee at 0xc4c5f0
// hkBool: from the included header, labelled there
// g_text1a15dc0, g_text1a15e90, g_text1a15f10, g_text1a15f90, g_sourceFile1a15e50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"

// The four warnings of isOk, and the source file name they are reported for.
extern const char g_text1a15dc0[];
extern const char g_text1a15e90[];
extern const char g_text1a15f10[];
extern const char g_text1a15f90[];
extern const char g_sourceFile1a15e50[];

// A partial view: only the parameters of the compression.
class hkaSplineCompressedAnimation
{
public:
    // How far the compressed tracks of each kind may stray from the source, and how they are stored.
    class TrackCompressionParams
    {
    public:
        // Whether a translation, scale or float track can be quantized in this way. Main holds the callee as
        // Objc4c610::Functionc4c610, a placeholder class whose comments give this class and function name.
        static hkBool validQuantization(std::uint32_t a_type);  // callee at 0xc4c610
        // The same for a rotation track, which knows more ways. Main holds it as Objc4c5f0::Functionc4c5f0.
        static hkBool validRotationQuantization(std::uint32_t a_type);  // callee at 0xc4c5f0

        hkBool isOk() const;  // compared: 0xc4c630

        float         m_rotationTolerance;            // 00
        float         m_translationTolerance;         // 04
        float         m_scaleTolerance;               // 08
        float         m_floatingTolerance;            // 0C
        std::uint16_t m_rotationDegree;               // 10
        std::uint16_t m_translationDegree;            // 12
        std::uint16_t m_scaleDegree;                  // 14
        std::uint16_t m_floatingDegree;               // 16
        std::uint8_t  m_rotationQuantizationType;     // 18
        std::uint8_t  m_translationQuantizationType;  // 19
        std::uint8_t  m_scaleQuantizationType;        // 1A
        std::uint8_t  m_floatQuantizationType;        // 1B
    };
};
static_assert(sizeof(hkaSplineCompressedAnimation::TrackCompressionParams) == 0x1C, "TrackCompressionParams size");
