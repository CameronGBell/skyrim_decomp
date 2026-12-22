// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ee2c0 TESTopic::sub_14038ECB0
// Adapted bodies: none
#include "TESTopic_3ee2c0.h"

// Searches the topic info array backward or forward for an entry matching a_formID.
TopicInfo3ee2c0* TESTopic::sub_14038ECB0(std::uint32_t a_formID, bool a_reverse) const
{
    TopicInfo3ee2c0* result = nullptr;
    if (a_reverse && count != 0u) {
        for (std::uint32_t i = count; i != 0u; --i) {
            TopicInfo3ee2c0* entry = items[i - 1u];
            if (entry && entry->formID == a_formID) {
                result = entry;
                i = 1u;
            }
        }
    } else {
        for (std::uint32_t i = 0u; i < count; ++i) {
            if (i < count) {
                TopicInfo3ee2c0* entry = items[i];
                if (entry && entry->formID == a_formID) {
                    result = entry;
                    i = count;
                }
            }
        }
    }
    return result;
}
