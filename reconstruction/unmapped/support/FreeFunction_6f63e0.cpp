// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6f63e0 Function6f63e0
// 0x701380 Function701380
// 0x701de0 Function701de0
// 0x701e00 Function701e00
// 0x702700 Function702700
// 0x723310 Function723310
// 0x723370 Function723370
// 0x723410 Function723410
// 0x723450 Function723450
// 0x723490 Function723490
// 0x7234d0 Function7234d0
// 0x725dd0 Function725dd0
// 0x727530 Function727530
// 0x727970 Function727970
// 0x727dd0 Function727dd0
// 0x727f80 Function727f80
// 0x727fa0 Function727fa0
// 0x727fd0 Function727fd0
// 0x7285f0 Function7285f0
// 0x734340 Function734340
// 0x738dc0 Function738dc0
// 0x962dc0 Function962dc0
// 0xae7360 Functionae7360
// 0xbb9bf0 Functionbb9bf0
// 0x12cc720 Function12cc720
// CI hash: 0x6f63e0 ?Function6f63e0@@YA_NPEBUWrapper10_6f63e0@@@Z
// CI hash: 0x701380 ?Function701380@@YAXPEAUWrapper10_6f63e0@@E@Z
// CI hash: 0x701de0 ?Function701de0@@YAEPEBUWrapper10_6f63e0@@@Z
// CI hash: 0x701e00 ?Function701e00@@YAXPEAUWrapper10_6f63e0@@E@Z
// CI hash: 0x702700 ?Function702700@@YAPEAEPEBUWrapper10_6f63e0@@@Z
// CI hash: 0x723310 ?Function723310@@YAPEAXPEBUWrapper08_723310@@@Z
// CI hash: 0x723370 ?Function723370@@YAMPEBUWrapper08_723310@@@Z
// CI hash: 0x723410 ?Function723410@@YAMPEBUWrapper08_723310@@@Z
// CI hash: 0x723450 ?Function723450@@YAMPEBUWrapper08_723310@@@Z
// CI hash: 0x723490 ?Function723490@@YAMPEBUWrapper08_723310@@@Z
// CI hash: 0x7234d0 ?Function7234d0@@YAMPEBUWrapper08_723310@@@Z
// CI hash: 0x725dd0 ?Function725dd0@@YAXPEAUWrapper08_723310@@E@Z
// CI hash: 0x727530 ?Function727530@@YA_NPEBUWrapper08_723310@@@Z
// CI hash: 0x727970 ?Function727970@@YAPEAXPEBUWrapper08_723310@@@Z
// CI hash: 0x727dd0 ?Function727dd0@@YAMPEBUWrapper08_723310@@@Z
// CI hash: 0x727f80 ?Function727f80@@YAIPEBUWrapper08_723310@@@Z
// CI hash: 0x727fa0 ?Function727fa0@@YAMPEBUWrapper08_723310@@@Z
// CI hash: 0x727fd0 ?Function727fd0@@YAXPEAUWrapper08_723310@@M@Z
// CI hash: 0x7285f0 ?Function7285f0@@YAXPEAUWrapper08_723310@@@Z
// CI hash: 0x734340 ?Function734340@@YAXPEAURatioOwner_734340@@E@Z
// CI hash: 0x738dc0 ?Function738dc0@@YAXPEAUFlagLists_738dc0@@@Z
// CI hash: 0x962dc0 ?Function962dc0@@YAXXZ
// CI hash: 0xae7360 ?Functionae7360@@YAPEAXPEAX@Z
// CI hash: 0xbb9bf0 ?Functionbb9bf0@@YAPEAXPEAX@Z
// CI hash: 0x12cc720 ?Function12cc720@@YAEPEBUFlagHolder_12cc720@@@Z
#include "FreeFunction_6f63e0.h"

// Return whether the inner object's flag at offset 0x45f is nonzero.
bool Function6f63e0(const Wrapper10_6f63e0* self) {
    return self->inner && self->inner->field45f != 0;
}

// Store a byte flag on the inner object at offset 0x46d when present.
void Function701380(Wrapper10_6f63e0* self, uint8_t value) {
    if (self->inner) {
        self->inner->field46d = value;
    }
}

// Read the byte field at offset 0x44f from the inner object, or 0 if null.
uint8_t Function701de0(const Wrapper10_6f63e0* self) {
    if (self->inner) {
        return self->inner->field44f;
    }
    return 0;
}

// Store a byte field on the inner object at offset 0x44f when present.
void Function701e00(Wrapper10_6f63e0* self, uint8_t value) {
    if (self->inner) {
        self->inner->field44f = value;
    }
}

// Return the address of offset 0x50 inside the inner object, or null if absent.
uint8_t* Function702700(const Wrapper10_6f63e0* self) {
    return self->inner ? &self->inner->field50 : nullptr;
}

// Return the pointer at offset 0x1a0 of the inner object, or null if absent.
void* Function723310(const Wrapper08_723310* self) {
    if (self->inner) {
        return self->inner->field1A0;
    }
    return nullptr;
}

// Return the float at offset 0x2ac of the inner object, or 0.0f if absent.
float Function723370(const Wrapper08_723310* self) {
    return self->inner ? self->inner->field2AC : 0.0f;
}

// Return the float at offset 0xb0 of the inner object, or 0.0f if absent.
float Function723410(const Wrapper08_723310* self) {
    return self->inner ? self->inner->fieldB0 : 0.0f;
}

// Return the float at offset 0xb4 of the inner object, or 0.0f if absent.
float Function723450(const Wrapper08_723310* self) {
    return self->inner ? self->inner->fieldB4 : 0.0f;
}

// Return the float at offset 0xc4 of the inner object, or 0.0f if absent.
float Function723490(const Wrapper08_723310* self) {
    return self->inner ? self->inner->fieldC4 : 0.0f;
}

// Return the float at offset 0xbc of the inner object, or 0.0f if absent.
float Function7234d0(const Wrapper08_723310* self) {
    return self->inner ? self->inner->fieldBC : 0.0f;
}

// Store a byte field at offset 0x322 of the inner object when present.
void Function725dd0(Wrapper08_723310* self, uint8_t value) {
    if (self->inner) {
        self->inner->field322 = value;
    }
}

// Return whether the byte flag at offset 0x319 of the inner object is nonzero.
bool Function727530(const Wrapper08_723310* self) {
    return self->inner && self->inner->field319 != 0;
}

// Return the pointer at offset 0x190 of the inner object, or null if absent.
void* Function727970(const Wrapper08_723310* self) {
    if (self->inner) {
        return self->inner->field190;
    }
    return nullptr;
}

// Return the float at offset 0x2b4 of the inner object, or 0.0f if absent.
float Function727dd0(const Wrapper08_723310* self) {
    return self->inner ? self->inner->field2B4 : 0.0f;
}

// Return the uint32 field at offset 0xf0 of the inner object, or 0 if absent.
uint32_t Function727f80(const Wrapper08_723310* self) {
    if (self->inner) {
        return self->inner->fieldF0;
    }
    return 0;
}

// Return the float at offset 0x2bc of the inner object, or -1.0f if absent.
float Function727fa0(const Wrapper08_723310* self) {
    return self->inner ? self->inner->field2BC : -1.0f;
}

// Store a float at offset 0x2bc of the inner object when present.
void Function727fd0(Wrapper08_723310* self, float value) {
    if (self->inner) {
        self->inner->field2BC = value;
    }
}

// Increment the counter at offset 0x2f8 of the inner object when nonzero.
void Function7285f0(Wrapper08_723310* self) {
    if (self->inner && self->inner->field2F8 != 0) {
        ++self->inner->field2F8;
    }
}

// Store the reciprocal of the configured denominator when enabled and active.
void Function734340(RatioOwner_734340* self, uint8_t enabled) {
    RatioHolder_734340* holder = self->holder;
    if (holder && self->secondary) {
        RatioData_734340* data = holder->data;
        if ((data->flags & 2) != 0 && enabled != 0) {
            float denom = data->inner ? data->inner->value : g_ratioDefault_207b160;
            self->reciprocal = 1.0f / denom;
            return;
        }
    }
    self->reciprocal = 0.0f;
}

// Set the byte flag to 1 on every element in both flag lists.
void Function738dc0(FlagLists_738dc0* self) {
    for (uint32_t i = 0; i < self->firstCount; ++i) {
        self->firstData[i].flag = 1;
    }
    for (uint32_t i = 0; i < self->secondCount; ++i) {
        self->secondData[i].flag = 1;
    }
}

// Mark the global flag entry for the current index when within bounds.
void Function962dc0() {
    if (static_cast<uint32_t>(g_index_20bb3f8) <= 30u) {
        g_flags_32583d8[g_index_20bb3f8] = 1;
    }
}

// Return the given pointer unchanged.
void* Functionae7360(void* ptr) {
    return ptr;
}

// Return the given pointer unchanged.
void* Functionbb9bf0(void* ptr) {
    return ptr;
}

// Return the byte flag stored at offset 0x38.
uint8_t Function12cc720(const FlagHolder_12cc720* self) {
    return self->flag;
}
