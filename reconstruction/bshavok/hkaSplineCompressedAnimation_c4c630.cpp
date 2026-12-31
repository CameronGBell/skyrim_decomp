// Source exposure: mixed (run-time type information; the public Fallout 4 sibling decompilation; CrashLogger PDB names; through the included headers, CommonLibSSE-NG declarations and the sources named there; the pinned image listing).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ec0000_3_f4.cpp:7
// ReportWarning, a_text, a_line, buffer, stream, kTextSize, kMessageWarning, kToleranceWarningId, kRotationErrorFactor, translationQuantization, quantization, translationTolerance, tolerances: GUESS(low)
// 0xc4c630 hkaSplineCompressedAnimation::TrackCompressionParams::isOk
// Adapted bodies: isOk follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkaSplineCompressedAnimation_c4c630.h"

#include "../unmapped/support/Objc4c950.h"
#include "FreeFunction_abb230.h"
#include "HavokObj_c4c8f0.h"

namespace
{
// The room for the text of a report.
constexpr std::int32_t kTextSize = 512;
// The kind of a warning.
constexpr std::int32_t kMessageWarning = 1;
// The number all four warnings are reported under.
constexpr std::int32_t kToleranceWarningId = static_cast<std::int32_t>(0xABBA5A61);
// The share of the error of a rotation quantization that the rotation tolerance has to reach.
constexpr float kRotationErrorFactor = 0.16260162f;

// Reports a tolerance that the quantization cannot keep.
inline void ReportWarning(const char* a_text, std::int32_t a_line)
{
    char        buffer[kTextSize];
    hkErrStream stream(buffer, kTextSize);
    stream << a_text;
    g_hkError->Message(kMessageWarning, kToleranceWarningId, buffer, g_sourceFile1a15e50, a_line);
}
}

// Says whether the quantization types exist and no tolerance is negative, and warns about each tolerance that is too tight.
hkBool hkaSplineCompressedAnimation::TrackCompressionParams::isOk() const
{
    const std::int32_t translationQuantization = m_translationQuantizationType;
    const bool quantization = validQuantization(translationQuantization) &&
                              validRotationQuantization(m_rotationQuantizationType) &&
                              validQuantization(m_scaleQuantizationType) &&
                              validQuantization(m_floatQuantizationType);
    // NOTE: original treats the translation apart from the rest: a translation tolerance that is not a number is refused
    // and warned about; for the other three it is not.
    const float translationTolerance = m_translationTolerance;
    const bool tolerances = translationTolerance >= 0 && !(m_rotationTolerance < 0) &&
                            !(m_scaleTolerance < 0) && !(m_floatingTolerance < 0);
    if (!(translationTolerance >= Objc4c950::Functionc4c950(translationQuantization))) {
        ReportWarning(g_text1a15dc0, 79);
    }
    if (m_scaleTolerance < Objc4c950::Functionc4c950(m_scaleQuantizationType)) {
        ReportWarning(g_text1a15e90, 84);
    }
    if (m_floatingTolerance < Objc4c950::Functionc4c950(m_floatQuantizationType)) {
        ReportWarning(g_text1a15f10, 89);
    }
    if (m_rotationTolerance < HavokObj_c4c8f0::Functionc4c8f0(m_rotationQuantizationType) * kRotationErrorFactor) {
        ReportWarning(g_text1a15f90, 100);
    }
    return quantization && tolerances;
}
