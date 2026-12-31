// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x15f16e0 Function15f16e0
// CI hash: 0x15f16e0 ?Function15f16e0@@YAXPEAX_N@Z
// Adapted bodies: none
#include "FreeFunction_15f16e0.h"

namespace
{
    extern "C" void __fastcall Helper_15f51f0(void* a_child, std::uint32_t a_color);  // 0x15f51f0
    extern "C" void __fastcall Helper_15f1470(void* a_self, std::uint32_t a_color);   // 0x15f1470
    extern "C" void __fastcall Helper_cf3270(void* a_ptr);                            // 0xcf3270

    struct ChildColor15f16e0
    {
        std::uint8_t unk00[0xA0];
        float r;  // A0
        float g;  // A4
        float b;  // A8
    };

    struct ChildNode15f16e0
    {
        std::uint8_t unk00[0x98];
        std::uint32_t id98;  // 98
        std::uint8_t unk9C[0x3C];
        void* ptrD8;         // D8
    };

    struct Control15f16e0
    {
        std::uint8_t unk00[0x09];
        bool enabled;        // 09
        std::uint8_t unk0A[0x57];
        bool flag61;         // 61
        std::uint8_t unk62[0x02];
        std::uint32_t state; // 64
        ChildNode15f16e0* child68;  // 68
        ChildColor15f16e0* child70; // 70
        std::uint8_t unk78[0x1C];
        std::uint32_t val94; // 94
        std::uint32_t val98; // 98
        std::uint32_t val9C; // 9C
        std::uint32_t valA0; // A0
    };
}

// Updates a UI control's enabled state, child color, and cached handle state.
void Function15f16e0(void* a_self, bool a_enabled)
{
    auto* self = static_cast<Control15f16e0*>(a_self);
    ChildNode15f16e0* child = self->child68;
    self->enabled = a_enabled;
    if (a_enabled)
    {
        if (self->flag61)
        {
            self->state = 1;
            if (child)
            {
                Helper_15f51f0(child, self->val94);
            }
            if (self->child70)
            {
                Helper_15f1470(self, self->val9C);
            }
        }
        else
        {
            self->state = 0;
            if (child)
            {
                const std::uint32_t id = self->val98;
                if (child->id98 != id)
                {
                    if (child->ptrD8)
                    {
                        Helper_cf3270(child->ptrD8);
                    }
                    child->ptrD8 = nullptr;
                    child->id98 = id;
                }
            }
            if (self->child70)
            {
                Helper_15f1470(self, self->valA0);
            }
        }
    }
    else
    {
        self->state = 2;
        if (child)
        {
            Helper_15f51f0(child, 0x61A0A0A0u);
        }
        if (self->child70)
        {
            self->child70->r = 0.1f;
            self->child70->g = 0.1f;
            self->child70->b = 0.1f;
        }
    }
}
