// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (shared repository headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared storage and string headers included.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9bdee0 Function9bdee0
#include "FreeFunction_9bdee0.h"

// Reads a text from storage and assigns a case-sensitive copy to a_out.
inline void ReadText_9bdee0(BSStorage& a_storage, BSFixedString& a_out)
{
    BSFixedString text;
    ReadTextRaw_9bdee0(&a_storage, text);
    const BSFixedStringCS copy(text);
    a_out = copy;
}

// Reads a record count and header string, then reads count pairs of uint32 ids and strings into the VM table.
void Function9bdee0(void*, std::uint32_t a_key, BSStorage& a_storage)
{
    const MemoryContextScope scope(0x18);
    Owner_9bdee0& owner = g_skyrimVM_9bdee0->unk488;

    std::uint16_t count = 0;
    a_storage.ReadValue(count);

    BSFixedStringCS name;
    ReadText_9bdee0(a_storage, name);

    std::uint32_t firstId = 0;
    std::uint32_t secondId = 0;
    BSFixedStringCS firstText;
    BSFixedStringCS secondText;
    for (std::uint16_t i = 0; i < count; ++i) {
        a_storage.ReadValue(firstId);
        a_storage.ReadValue(secondId);
        {
            const MemoryContextScope recordScope(0x18);
            std::uint8_t unused;
            a_storage.ReadValue(unused);
            ReadText_9bdee0(a_storage, firstText);
            ReadText_9bdee0(a_storage, secondText);
        }
        owner.SetRecord(a_key, firstId, secondId, firstText, secondText);
    }
}
