// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1153fd0 Function1153fd0
// Adapted bodies: none.
#include "FreeFunction_1153fd0.h"

// Format a diagnostic and break if requested by the reporter.
int Function1153fd0()
{
    Writer_1153fd0 writer;
    char buffer[512];
    begin_1153fd0(&writer, buffer, sizeof(buffer));
    write_1153fd0(&writer, message_1153fd0);
    if (reporter_1153fd0->table->report(reporter_1153fd0, 3, 0xcfa7dfcc, buffer, file_1153fd0, 276)) {
// Honor the reporter's break request.
        __debugbreak();
    }
    finish_1153fd0(&writer);
    return 0;
}
