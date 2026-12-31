// Source exposure: mixed (community declarations and CrashLogger PDB names through thirdparty/scaleform/GFxStream_d4a1f0.h, thirdparty/scaleform/ResourceReference.h and thirdparty/scaleform/StreamReaderd79300.h, labelled there; unmapped/support/FreeFunction_d79150.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xd982a0 EditTextDefd982a0::Read
// CI hash: 0xd982a0 ?Read@EditTextDefd982a0@@QEAAXPEAULoadProcessd982a0@@@Z
// Labels: EditTextDefd982a0.h.
// Adapted bodies: none.
#include "EditTextDefd982a0.h"

// 0xd982a0 EditTextDefd982a0::Read
// Reads the definition from the tag and writes what it read to the parse log.
void EditTextDefd982a0::Read(LoadProcessd982a0* process)
{
    GFxStreamd982a0* in = process->altStream ? process->altStream : &process->stream;

    in->ReadRect(&textRect);
    in->LogParse(kText_1a2fb40, textRect.left00, textRect.top04, textRect.right08, textRect.bottom0C);

    in->unusedBits = 0;
    bool hasText = in->ReadUInt(1) != 0;
    SetFlag(kFlagWordWrap, in->ReadUInt(1) != 0);
    SetFlag(kFlagMultiline, in->ReadUInt(1) != 0);
    SetFlag(kFlagPassword, in->ReadUInt(1) != 0);
    SetFlag(kFlagReadOnly, in->ReadUInt(1) != 0);
    in->LogParse(kText_1a2fb70, Flag(kFlagWordWrap, 0), Flag(kFlagMultiline, 1),
        Flag(kFlagPassword, 2), Flag(kFlagReadOnly, 3));

    bool hasColor = in->ReadUInt(1) != 0;
    bool hasMaxLength = in->ReadUInt(1) != 0;
    bool hasFont = in->ReadUInt(1) != 0;
    in->ReadUInt(1);
    SetFlag(kFlagAutoSize, in->ReadUInt(1) != 0);
    bool hasLayout = in->ReadUInt(1) != 0;
    SetFlag(kFlagSelectable, in->ReadUInt(1) == 0);
    SetFlag(kFlagBorder, in->ReadUInt(1) != 0);
    in->ReadUInt(1);
    SetFlag(kFlagHtml, in->ReadUInt(1) != 0);
    SetFlag(kFlagUseDeviceFont, in->ReadUInt(1) == 0);
    in->LogParse(kText_1a2fbb0, Flag(kFlagAutoSize, 4), Flag(kFlagSelectable, 5),
        Flag(kFlagBorder, 6), Flag(kFlagHtml, 7), Flag(kFlagUseDeviceFont, 8));

    if (hasFont) {
        fontId = in->ReadU16();
        textHeight = static_cast<float>(in->ReadU16());
        in->LogParse(kText_1a2fc00, static_cast<std::uint16_t>(fontId));

        ResourceReference font;
        const std::uint32_t id = fontId;
        process->loadData->GetFontResource(&font, id);
        fontRef = font;
    }
    if (hasColor) {
        in->ReadColor(&color);
        in->LogParse(kText_1a2fc20);
    }
    if (hasMaxLength) {
        maxLength = in->ReadU16();
        in->LogParse(kText_1a2fc30, maxLength);
    }
    if (hasLayout) {
        flags |= kFlagHasLayout;
        alignment = in->ReadU8();
        leftMargin = static_cast<float>(in->ReadU16());
        rightMargin = static_cast<float>(in->ReadU16());
        indent = static_cast<float>(in->ReadS16());
        leading = static_cast<float>(in->ReadS16());
        in->LogParse(kText_1a2fc50, alignment, leftMargin, rightMargin, indent, leading);
    }
    in->ReadString(&variableName);
    if (hasText) {
        in->ReadString(&defaultText);
    }
    in->LogParse(kText_1a2fca8, variableName.ToCStr(), defaultText.ToCStr());
}
