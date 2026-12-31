// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TransferStats140c0e0, Report, a_label, format140c0e0, elapsed, total, first, second, third, firstKiB, secondKiB: GUESS(low) STANDIN; inferred from the operations and layout
// g_logChannel_137b590, LogFilter_137b590, LogConsoleEn_137b590, LogVerbosity_137b590, LogSinkEn_137b590, LogConsole_137b590, LogSink_137b590: declared and labelled in FreeFunction_137b590.h.
// TransferTimes_140bef0, SteadyNanoseconds: declared and labelled in TransferTimes_140bef0.h.
#pragma once

#include "FreeFunction_137b590.h"
#include "TransferTimes_140bef0.h"

extern const char format140c0e0[];

class TransferStats140c0e0 : public TransferTimes_140bef0
{
public:
    void Report(std::uint64_t, const char* a_label) const;
};
