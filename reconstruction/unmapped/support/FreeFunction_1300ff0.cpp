// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1300ff0 Function1300ff0
// Adapted bodies: none.
#include "FreeFunction_1300ff0.h"

// Reset the writer and append the supplied text between fixed delimiters.
void Function1300ff0(Writer_1300ff0* writer, const char* text)
{
    reset_1300ff0(writer, text);
    configure_1300ff0(&writer->state_1300ff0, State_1300ff0{0, false});
    append_1300ff0(writer, prefix_1300ff0);
    append_1300ff0(writer, text);
    append_1300ff0(writer, separator_1300ff0);
    append_1300ff0(writer, suffix_1300ff0);
}
