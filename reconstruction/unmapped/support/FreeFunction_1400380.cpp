// Source exposure: mixed (this project's unit for 0x1411800; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
// 0x1400380 ReadLanguage_1400380
#include "FreeFunction_1400380.h"

// Leaves the number alone when there is no text. The merged FreeFunction_1301ba0.h shows that the names are those of languages.
void ReadLanguage_1400380(void* a_json, std::uint32_t* a_language, JsonFieldExtractors1JsonErrorState* a_state, JsonFieldExtractors1JsonErrorBuf* a_message)
{
    JsonFieldExtractors1JsonReader reader = { g_readerName1b0fd18, a_json, a_state, a_message };
    a_state->code = 0;
    GrowingText<16> name;
    // literal: OBSERVED; empty string
    if (JsonFieldExtractors1::Wrap13eda80(&reader, "", &name, false, false)) {
        *a_language = FindName_1301ba0(name.data());
    }
}
