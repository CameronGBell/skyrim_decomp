// Source exposure: mixed (the pinned image listing; community declarations and main's declarations through the included headers, among them reconstruction/unmapped/support/FreeFunction_e61000.h and reconstruction/thirdparty/scaleform/GString_cff530.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe61150 Object_e61150::Save
// CI hash: 0xe61150 ?Save@Object_e61150@@QEBAXPEAVWriter_e61000@@I@Z
// Labels: Object_e61150.h.
// Adapted bodies: none
#include "Object_e61150.h"

// Writes one value to the stream as its own bytes.
template <class T>
static inline void WriteValue(Writer_e61000* a_writer, T a_value)
{
    a_writer->Write(&a_value, sizeof(a_value));
}

// Writes a text as its length followed by its characters.
static inline void WriteText(Writer_e61000* a_writer, const GString& a_text)
{
    WriteValue(a_writer, static_cast<std::uint32_t>(a_text.GetLength()));
    for (std::size_t i = 0; i < a_text.GetLength(); ++i) {
        WriteValue(a_writer, a_text.c_str()[i]);
    }
}

// Writes the object in the layout of the given version.
void Object_e61150::Save(Writer_e61000* a_writer, std::uint32_t a_version) const
{
    WriteValue(a_writer, field10);
    WriteValue(a_writer, field18);
    WriteValue(a_writer, field1C);
    WriteValue(a_writer, field24);
    WriteValue(a_writer, field20);
    if (a_version < 0x15) {
        WriteValue(a_writer, static_cast<std::uint32_t>(0));
    }
    WriteValue(a_writer, field28);
    WriteValue(a_writer, field2C);
    WriteValue(a_writer, field30);
    WriteValue(a_writer, field34);
    WriteValue(a_writer, field38);
    WriteValue(a_writer, field3C);
    WriteValue(a_writer, field40);
    WriteValue(a_writer, field44);
    WriteValue(a_writer, field48);
    WriteValue(a_writer, field4C);
    WriteValue(a_writer, field50);
    WriteValue(a_writer, field54);
    if (a_version >= 0x10) {
        WriteValue(a_writer, field58);
    }
    WriteValue(a_writer, field5C);
    WriteValue(a_writer, field60);
    WriteValue(a_writer, field64);
    WriteValue(a_writer, field68);
    WriteValue(a_writer, field6C);
    WriteValue(a_writer, field70);
    WriteValue(a_writer, field74);
    WriteValue(a_writer, field78);
    if (a_version >= 0xE) {
        WriteValue(a_writer, field7C);
        WriteValue(a_writer, field80);
        WriteValue(a_writer, field84);
        if (a_version >= 0x18) {
            WriteValue(a_writer, field88);
        }
    }
    WriteValue(a_writer, field8C);
    WriteValue(a_writer, field90);
    WriteValue(a_writer, field94);
    WriteValue(a_writer, field98);
    WriteValue(a_writer, field9C);
    WriteValue(a_writer, fieldA0);
    WriteValue(a_writer, fieldA4);
    WriteValue(a_writer, fieldA8);
    WriteValue(a_writer, fieldAC);
    WriteValue(a_writer, static_cast<std::uint32_t>(items.size));
    for (std::size_t i = 0; i < items.size; ++i) {
        items.data[i]->Save(a_writer, a_version);
    }
    if (a_version >= 0xF) {
        part_c8->Save(a_writer, a_version);
    }
    if (a_version >= 0x19) {
        part_d0->Save(a_writer, a_version);
    }
    WriteValue(a_writer, static_cast<std::uint32_t>(values.size));
    for (std::size_t i = 0; i < values.size; ++i) {
        WriteValue(a_writer, values.data[i]);
    }
    if (a_version >= 9) {
        WriteValue(a_writer, static_cast<std::uint32_t>(longValues.size));
        for (std::size_t i = 0; i < longValues.size; ++i) {
            WriteValue(a_writer, longValues.data[i]);
        }
    }
    block108->Save(a_writer, a_version);
    if (a_version <= 0x12) {
        // Older layouts have a record here that the object no longer keeps.
        const GPtr<Block_e609b0> block = GPtr<Block_e609b0>::Adopt(new (this, 2) Block_e609b0);
        block->Save(a_writer, a_version);
    }
    if (a_version >= 3) {
        block110->Save(a_writer, a_version);
    }
    if (a_version >= 7) {
        block118->Save(a_writer, a_version);
    }
    if (a_version >= 0x11) {
        WriteValue(a_writer, static_cast<std::uint32_t>(entries.size));
        for (std::uint32_t i = 0; i < entries.size; ++i) {
            const Entry_e61150* const entry = entries.data[i];
            WriteValue(a_writer, entry->id);
            WriteText(a_writer, entry->name);
            WriteText(a_writer, entry->value);
            WriteValue(a_writer, entry->field28);
            WriteValue(a_writer, entry->flag != 0);
            WriteValue(a_writer, entry->field30);
            WriteValue(a_writer, entry->field34);
            WriteValue(a_writer, entry->field38);
            WriteValue(a_writer, entry->field3C);
            WriteValue(a_writer, entry->field40);
        }
    }
    if (a_version < 8) {
        part138->Save(a_writer, a_version);
    }
}
