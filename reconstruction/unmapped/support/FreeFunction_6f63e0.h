// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function6f63e0, Function701380, Function701de0, Function701e00, Function702700, Function723310, Function723370, Function723410, Function723450, Function723490, Function7234d0, Function725dd0, Function727530, Function727970, Function727dd0, Function727f80, Function727fa0, Function727fd0, Function7285f0, Function734340, Function738dc0, Function962dc0, Functionae7360, Functionbb9bf0, Function12cc720, Wrapper10Inner_6f63e0, Wrapper10_6f63e0, Wrapper08Inner_723310, Wrapper08_723310, RatioInner_734340, RatioData_734340, RatioHolder_734340, RatioOwner_734340, FlagItem_738dc0, FlagLists_738dc0, FlagHolder_12cc720, g_ratioDefault_207b160, g_index_20bb3f8, g_flags_32583d8: GUESS(low) STANDIN; clean-room names for 25 decoded leaf functions
#pragma once

#include <cstdint>

struct Wrapper10Inner_6f63e0 {
    uint8_t unk00[0x50];
    uint8_t field50;
    uint8_t unk51[0x3fe];
    uint8_t field44f;
    uint8_t unk450[0x0f];
    uint8_t field45f;
    uint8_t unk460[0x0d];
    uint8_t field46d;
};

struct Wrapper10_6f63e0 {
    uint8_t unk00[0x10];
    Wrapper10Inner_6f63e0* inner;
};

struct Wrapper08Inner_723310 {
    uint8_t unk00[0xb0];
    float fieldB0;
    float fieldB4;
    uint8_t unkB8[0x04];
    float fieldBC;
    uint8_t unkC0[0x04];
    float fieldC4;
    uint8_t unkC8[0x28];
    uint32_t fieldF0;
    uint8_t unkF4[0x9c];
    void* field190;
    uint8_t unk198[0x08];
    void* field1A0;
    uint8_t unk1A8[0x104];
    float field2AC;
    uint8_t unk2B0[0x04];
    float field2B4;
    uint8_t unk2B8[0x04];
    float field2BC;
    uint8_t unk2C0[0x38];
    uint32_t field2F8;
    uint8_t unk2FC[0x1d];
    uint8_t field319;
    uint8_t unk31A[0x08];
    uint8_t field322;
};

struct Wrapper08_723310 {
    uint8_t unk00[0x08];
    Wrapper08Inner_723310* inner;
};

struct RatioInner_734340 {
    float unk00;
    float value;
};

struct RatioData_734340 {
    uint8_t unk00[0x168];
    RatioInner_734340* inner;
    uint8_t unk170[0x2e];
    uint8_t flags;
};

struct RatioHolder_734340 {
    RatioData_734340* data;
};

struct RatioOwner_734340 {
    uint8_t unk00[0x260];
    RatioHolder_734340* holder;
    void* secondary;
    uint8_t unk270[0x34];
    float reciprocal;
};

struct FlagItem_738dc0 {
    uint32_t unk00;
    uint8_t flag;
    uint8_t unk05[3];
};

struct FlagLists_738dc0 {
    uint8_t unk00[0x30];
    FlagItem_738dc0* firstData;
    uint8_t unk38[0x08];
    uint32_t firstCount;
    uint8_t unk44[0x04];
    FlagItem_738dc0* secondData;
    uint8_t unk50[0x08];
    uint32_t secondCount;
};

struct FlagHolder_12cc720 {
    uint8_t unk00[0x38];
    bool flag;
};

extern float g_ratioDefault_207b160;
extern int32_t g_index_20bb3f8;
extern uint8_t g_flags_32583d8[];

bool Function6f63e0(const Wrapper10_6f63e0* self);
void Function701380(Wrapper10_6f63e0* self, uint8_t value);
uint8_t Function701de0(const Wrapper10_6f63e0* self);
void Function701e00(Wrapper10_6f63e0* self, uint8_t value);
uint8_t* Function702700(const Wrapper10_6f63e0* self);

void* Function723310(const Wrapper08_723310* self);
float Function723370(const Wrapper08_723310* self);
float Function723410(const Wrapper08_723310* self);
float Function723450(const Wrapper08_723310* self);
float Function723490(const Wrapper08_723310* self);
float Function7234d0(const Wrapper08_723310* self);
void Function725dd0(Wrapper08_723310* self, uint8_t value);
bool Function727530(const Wrapper08_723310* self);
void* Function727970(const Wrapper08_723310* self);
float Function727dd0(const Wrapper08_723310* self);
uint32_t Function727f80(const Wrapper08_723310* self);
float Function727fa0(const Wrapper08_723310* self);
void Function727fd0(Wrapper08_723310* self, float value);
void Function7285f0(Wrapper08_723310* self);

void Function734340(RatioOwner_734340* self, uint8_t enabled);
void Function738dc0(FlagLists_738dc0* self);
void Function962dc0();
void* Functionae7360(void* ptr);
void* Functionbb9bf0(void* ptr);
uint8_t Function12cc720(const FlagHolder_12cc720* self);
