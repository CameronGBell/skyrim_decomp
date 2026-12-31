// Source exposure: mixed (names, declarations and layouts from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Scaleform::Render::GlyphQueue::allocateNewSlot.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe9fc80 Scaleform::Render::GlyphQueue::allocateNewSlot
// CI hash: 0xe9fc80 ?allocateNewSlot@GlyphQueue@Render@Scaleform@@AEAAPEAUGlyphNode@23@II@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142470000_5_o2.cpp:119
// Adapted bodies: Scaleform::Render::GlyphQueue::allocateNewSlot, Scaleform::List::PushBack, Scaleform::List2::Clear, Scaleform::List2::PushBack, Scaleform::List2::PushFront, the link helpers of GlyphSlot_Band and GlyphSlot_Active.
// row, opened, last, rest, width, slot: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "GlyphQueue_e9fc80.h"

namespace Scaleform
{
    namespace Render
    {
        // Cuts a new slot from the right of the last band, opening another band first when the glyph does not fit.
        GlyphNode* GlyphQueue::allocateNewSlot(unsigned int w, unsigned int h)
        {
            if (NumUsedBands == 0 || Bands[NumUsedBands - 1].RightSpace < w) {
                if (NumUsedBands < Bands.GetSize()) {
                    const unsigned int row = NumUsedBands % NumBandsInTexture;
                    GlyphBand&         opened = Bands[NumUsedBands];
                    opened.TextureId = static_cast<unsigned short>(FirstTexture + NumUsedBands / NumBandsInTexture);
                    opened.y = static_cast<unsigned short>(row * MaxSlotHeight);
                    // the lowest band of a texture takes the height that is left
                    opened.h = static_cast<unsigned short>(row + 1 == NumBandsInTexture ? TextureHeight - opened.y
                                                                                        : MaxSlotHeight);
                    opened.RightSpace = static_cast<unsigned short>(TextureWidth);
                    opened.Slots.Clear();
                    ++NumUsedBands;
                }
            }

            GlyphBand& last = Bands[NumUsedBands - 1];
            if (w <= last.RightSpace) {
                // a remainder narrower than the glyph joins the new slot
                const unsigned int rest = last.RightSpace - w;
                const unsigned int width = rest < w ? last.RightSpace : w;
                GlyphSlot*         slot = initNewSlot(&last, TextureWidth - last.RightSpace, width);
                last.RightSpace = static_cast<unsigned short>(last.RightSpace - slot->w);
                SlotQueue.PushBack(slot);
                SlotQueueSize++;
                last.Slots.PushBack(slot);
                ActiveSlots.PushFront(slot);
                return packGlyph(w, h, slot);
            }
            return nullptr;
        }
    }
}
