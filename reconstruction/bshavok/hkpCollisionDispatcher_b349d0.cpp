// Source exposure: mixed (the pinned image listing and its texts; the location of a body in the public Fallout: New Vegas sibling, reported by the origin check and not opened; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb349d0 hkpCollisionDispatcher::debugPrintTable
// Adapted bodies: none.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/dispatch/hkpcollisiondispatcher_gs_ehsc_nogs_noehsc_variant.cpp:35 resembles hkpCollisionDispatcher::debugPrintTable (found by the origin check after drafting; that file was not opened; nothing was adapted from it; CC0-1.0)
// kSectionId, kMessageReport, kNumShapeTypes, kIgnoredPriority, kReportSize, kEntrySize: GUESS(low)
#include "hkpCollisionDispatcher_b349d0.h"

namespace
{
    constexpr std::int32_t kSectionId = 0x5E4345E4;
    constexpr std::int32_t kMessageReport = 0;
    constexpr std::int32_t kNumShapeTypes = 32;
    constexpr std::int32_t kIgnoredPriority = 100;
    constexpr std::int32_t kReportSize = 512;
    constexpr std::int32_t kEntrySize = 255;
}

// Reports, for every kind of shape, the agent that was registered against each other kind.
void hkpCollisionDispatcher::debugPrintTable()
{
    g_hkError->SectionBegin(kSectionId, g_text19e6a78);
    if (debugAgent2Table == nullptr || debugAgent2TablePred == nullptr) {
        return;
    }

    for (std::int32_t i = 0; i < kNumShapeTypes; ++i) {
        hkStringBuf title(g_text19e6aa0, hkGetShapeTypeName(i));
        {
            char      report[kReportSize];
            hkErrStream stream(report, sizeof(report));
            stream << title;
            g_hkError->Message(kMessageReport, -1, report, g_file19e6ac0, 591);
        }
        for (std::int32_t j = 1; j < kNumShapeTypes; ++j) {
            const DebugEntry& entry = debugAgent2TablePred[i * kNumShapeTypes + j];
            if (entry.priority < kIgnoredPriority) {
                const char* other = hkGetShapeTypeName(j);
                const char* typeA = hkGetShapeTypeName(entry.typeA);
                const char* typeB = hkGetShapeTypeName(entry.typeB);
                char        text[kEntrySize];
                Functionaa57b0(text, kEntrySize, g_format19e6ae8, other, entry.priority, typeA, typeB);
                char      report[kReportSize];
                hkErrStream stream(report, sizeof(report));
                stream << text;
                g_hkError->Message(kMessageReport, -1, report, g_file19e6ac0, 606);
            }
        }
    }

    for (std::int32_t i = 0; i < kNumShapeTypes; ++i) {
        hkStringBuf title(g_text19e6b00, hkGetShapeTypeName(i));
        {
            char      report[kReportSize];
            hkErrStream stream(report, sizeof(report));
            stream << title;
            g_hkError->Message(kMessageReport, -1, report, g_file19e6ac0, 614);
        }
        for (std::int32_t j = 1; j < kNumShapeTypes; ++j) {
            const DebugEntry& entry = debugAgent2Table[i * kNumShapeTypes + j];
            if (entry.priority < kIgnoredPriority) {
                const char* other = hkGetShapeTypeName(j);
                const char* typeA = hkGetShapeTypeName(entry.typeA);
                const char* typeB = hkGetShapeTypeName(entry.typeB);
                char        text[kEntrySize];
                Functionaa57b0(text, kEntrySize, g_format19e6ae8, other, entry.priority, typeA, typeB);
                char      report[kReportSize];
                hkErrStream stream(report, sizeof(report));
                stream << text;
                g_hkError->Message(kMessageReport, -1, report, g_file19e6ac0, 629);
            }
        }
    }

    g_hkError->SectionEnd();
}
