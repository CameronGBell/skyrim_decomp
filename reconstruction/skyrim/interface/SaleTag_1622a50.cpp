// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies as credited below; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing; see Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1622a50 SaleTag::SetUp
// CI hash: 0x1622a50 ?SetUp@SaleTag@@QEAAXXZ
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: UIShapeRef::operator=, through UI_Text.h, treated as adapted: shaped like GPtr::operator= (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:110, MIT)
// digits, line: GUESS(low)
#include "SaleTag_1622a50.h"

// Gives the tag its two pictures and the text with the percentage that is taken off.
void SaleTag::SetUp()
{
    back->SetPicture(PictureList::Find(PictureList::kPicture_20));

    char digits[128];
    BSsprintf(digits, sizeof(digits), g_numberFormat, static_cast<std::int32_t>((1.0f - price / fullPrice) * 100.0f));
    std::string line(digits);
    // literal: OBSERVED; length folded
    line += "% ";
    line += Localize(g_saleText);
    text->SetText(line);
    text->SetBounds(UIRect(-450.0f, 17.0f, 450.0f, 87.0f));
    text->SetFontSize(kTextSize);
    text->SetStyle(kCentred);

    frame->SetPicture(PictureList::Find(PictureList::kPicture_23));
    frame->SetEdgeSize(20.0f);
    frame->SetEdgeParts(0.3f, 0.3f, 0.4f, 0.3f);
    frame->SetBounds(UIRect(-445.0f, 15.0f, 445.0f, 90.0f));
}
