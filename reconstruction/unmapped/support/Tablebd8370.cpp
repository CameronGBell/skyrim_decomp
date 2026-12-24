// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from the pinned image listing. Stamped as a twin of matched 0x14a80e0 (bsscript/CompiledScriptLoader_14a80e0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the compared body, from its twin 0x14a80e0 (bsscript/CompiledScriptLoader_14a80e0)
// 0xbd8370 Tablebd8370::~Tablebd8370
// CI hash: 0xbd8370 ??1Tablebd8370@@QEAA@XZ
#include "Tablebd8370.h"

// Destroys every used entry, frees the table and resets the counters.
Tablebd8370::~Tablebd8370()
{
    Clear();
}
