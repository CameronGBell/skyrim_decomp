// Source exposure: mixed (the pinned image listing; the image's run-time type information; names from momusdigital/fnv_decomp@2b07cb3e; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and 2013 map names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb1c6e0 hkbGeneratorTransitionEffect::hkbGeneratorTransitionEffect
// CI hash: 0xb1c6e0 ??0hkbGeneratorTransitionEffect@@QEAA@XZ
// kWarning, kLine, message: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/hkStringBuf.h:9 (CC0-1.0); the class and its members
// Adapted bodies: none
#include "hkbGeneratorTransitionEffect_b1c6e0.h"

namespace
{
constexpr std::int32_t kWarning = 1;  // guess: the kind of message
constexpr std::int32_t kLine = 88;
}

// Makes an effect without generators and reports that this kind of effect is not supported.
hkbGeneratorTransitionEffect::hkbGeneratorTransitionEffect() :
    unk58(0),
    unk5C(0),
    unk60(true),
    unk68(nullptr),
    unk70(nullptr),
    unk78(nullptr),
    unk80(nullptr),
    unk88(0),
    unk8C(0)
{
    hkStringBuf message;
    message.Printf(g_notSupported19e4ea0);
    g_hkError->Message(kWarning, 0, message.cString(), g_file19e4f30, kLine);
}
