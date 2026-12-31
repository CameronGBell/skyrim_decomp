// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xdeffa0 Draw_deffa0::Begin
// CI hash: 0xdeffa0 ?Begin@Draw_deffa0@@QEAAXPEAX0PEAVTexturedeffa0@@AEBURectangle@@II@Z
// Adapted bodies: none
#include "Draw_deffa0.h"

// Keeps what is to be drawn, works out the scale of the matrix and starts.
void Draw_deffa0::Begin(void* a_arg1, void* a_arg2, Texturedeffa0* a_texture, const Rectangle& a_area, std::uint32_t a_arg5, std::uint32_t a_arg6)
{
    unk38 = unk00;
    texture.Set(a_texture);
    area.Set(a_area.left, a_area.top, a_area.right, a_area.bottom);
    unk50 = a_arg5;
    unk54 = a_arg6;
    xScale = static_cast<float>(matrix.Functiond03910());
    yScale = static_cast<float>(matrix.Functiond03940());
    Functiondf00a0(&unk30, a_arg1, a_arg2, true);
}
