// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Adapted bodies: none
// 0x140c0e0 TransferStats140c0e0::Report
// CI hash: 0x140c0e0 ?Report@TransferStats140c0e0@@QEBAX_KPEBD@Z
#include "TransferStats140c0e0.h"

// Report elapsed time, three activity durations and counts, and two transfer sizes.
void TransferStats140c0e0::Report(std::uint64_t, const char* a_label) const
{
    const auto elapsed = SteadyNanoseconds() - static_cast<std::int64_t>(unk00);
    const double total = static_cast<double>(elapsed / 1000) / 1000.0;
    const double first = static_cast<double>(firstTime.count) / 1000.0;
    const double second = static_cast<double>(secondTime.count) / 1000.0;
    const double third = static_cast<double>(static_cast<std::int64_t>(unk30)) / 1000.0;
    const double firstKiB = static_cast<double>(firstBytes) / 1024.0;
    const double secondKiB = static_cast<double>(secondBytes) / 1024.0;

    if (LogFilter_137b590(g_logChannel_137b590, 1)) {
        return;
    }
    if (LogConsoleEn_137b590() && LogVerbosity_137b590(g_logChannel_137b590) <= 1) {
        LogConsole_137b590(1, format140c0e0, a_label, total, first, firstCount, firstKiB,
            second, secondCount, secondKiB, third, unk48);
    }
    if (LogSinkEn_137b590(1, g_logChannel_137b590)) {
        LogSink_137b590(1, format140c0e0, a_label, total, first, firstCount, firstKiB,
            second, secondCount, secondKiB, third, unk48);
    }
}
