// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerEquipEntry, PlayerSlotPair, PlayerStringEntry, PlayerMenuStrings, PlayerMenuManager, PlayerUpdateData, PlayerSceneNode, PlayerShadowSceneNode, g_playerMenuStrings, g_playerMenuManager, g_playerShadowSceneNode, sub_14069CFE0, ClearSlotEntry, GetSceneNode, slots740: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PlayerEquipEntry;

struct PlayerSlotPair
{
    PlayerEquipEntry* first00;   // 00
    PlayerEquipEntry* second08;  // 08
};
static_assert(sizeof(PlayerSlotPair) == 0x10, "PlayerSlotPair size");

struct PlayerStringEntry
{
    std::uint64_t unk00;  // 00
};

struct PlayerMenuStrings
{
    std::uint8_t      unk00[0x88];    // 000
    PlayerStringEntry menuName88;     // 088
    std::uint8_t      unk90[0xC8];    // 090
    PlayerStringEntry menuName158;    // 158
};
static_assert(offsetof(PlayerMenuStrings, menuName88) == 0x88, "menuName88 offset");
static_assert(offsetof(PlayerMenuStrings, menuName158) == 0x158, "menuName158 offset");

struct PlayerMenuManager
{
    bool IsMenuOpen(const PlayerStringEntry* a_name);  // 0x1169530
};

struct PlayerUpdateData
{
    std::uint32_t unk00;    // 00
    std::uint32_t flags04;  // 04
};
static_assert(sizeof(PlayerUpdateData) == 0x08, "PlayerUpdateData size");

class PlayerSceneNode
{
public:
    virtual ~PlayerSceneNode();
    virtual void VFunc01();
    virtual void VFunc02();
    virtual void VFunc03();
    virtual void VFunc04();
    virtual void VFunc05();
    virtual void VFunc06();
    virtual void VFunc07();
    virtual void VFunc08();
    virtual void VFunc09();
    virtual void VFunc0A();
    virtual void VFunc0B();
    virtual void VFunc0C();
    virtual void VFunc0D();
    virtual void VFunc0E();
    virtual void VFunc0F();
    virtual void VFunc10();
    virtual void VFunc11();
    virtual void VFunc12();
    virtual void VFunc13();
    virtual void VFunc14();
    virtual void VFunc15();
    virtual void VFunc16();
    virtual void VFunc17();
    virtual void VFunc18();
    virtual void VFunc19();
    virtual void VFunc1A();
    virtual void VFunc1B();
    virtual void VFunc1C();
    virtual void VFunc1D();
    virtual void VFunc1E();
    virtual void VFunc1F();
    virtual void VFunc20();
    virtual void VFunc21();
    virtual void VFunc22();
    virtual void VFunc23();
    virtual void VFunc24();
    virtual void VFunc25();
    virtual void VFunc26();
    virtual void VFunc27();
    virtual void VFunc28();
    virtual void VFunc29();
    virtual void VFunc2A();
    virtual void VFunc2B();
    virtual void VFunc2C();
    virtual void VFunc2D();
    virtual void VFunc2E();
    virtual void UpdateGeometry178();  // slot 47 (0x178)

    void UpdateNode(PlayerUpdateData* a_data);  // 0xee0930
};

struct PlayerShadowSceneNode
{
    void UpdateShadow(PlayerSceneNode* a_node, bool a_flag);  // 0x150e780
};

extern PlayerMenuStrings*     g_playerMenuStrings;      // 0x21a05c8
extern PlayerMenuManager*     g_playerMenuManager;      // 0x219e5c0
extern PlayerShadowSceneNode* g_playerShadowSceneNode;  // 0x20d68b0

class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();
    virtual void VFunc001();
    virtual void VFunc002();
    virtual void VFunc003();
    virtual void VFunc004();
    virtual void VFunc005();
    virtual void VFunc006();
    virtual void VFunc007();
    virtual void VFunc008();
    virtual void VFunc009();
    virtual void VFunc00A();
    virtual void VFunc00B();
    virtual void VFunc00C();
    virtual void VFunc00D();
    virtual void VFunc00E();
    virtual void VFunc00F();
    virtual void VFunc010();
    virtual void VFunc011();
    virtual void VFunc012();
    virtual void VFunc013();
    virtual void VFunc014();
    virtual void VFunc015();
    virtual void VFunc016();
    virtual void VFunc017();
    virtual void VFunc018();
    virtual void VFunc019();
    virtual void VFunc01A();
    virtual void VFunc01B();
    virtual void VFunc01C();
    virtual void VFunc01D();
    virtual void VFunc01E();
    virtual void VFunc01F();
    virtual void VFunc020();
    virtual void VFunc021();
    virtual void VFunc022();
    virtual void VFunc023();
    virtual void VFunc024();
    virtual void VFunc025();
    virtual void VFunc026();
    virtual void VFunc027();
    virtual void VFunc028();
    virtual void VFunc029();
    virtual void VFunc02A();
    virtual void VFunc02B();
    virtual void VFunc02C();
    virtual void VFunc02D();
    virtual void VFunc02E();
    virtual void VFunc02F();
    virtual void VFunc030();
    virtual void VFunc031();
    virtual void VFunc032();
    virtual void VFunc033();
    virtual void VFunc034();
    virtual void VFunc035();
    virtual void VFunc036();
    virtual void VFunc037();
    virtual void VFunc038();
    virtual void VFunc039();
    virtual void VFunc03A();
    virtual void VFunc03B();
    virtual void VFunc03C();
    virtual void VFunc03D();
    virtual void VFunc03E();
    virtual void VFunc03F();
    virtual void VFunc040();
    virtual void VFunc041();
    virtual void VFunc042();
    virtual void VFunc043();
    virtual void VFunc044();
    virtual void VFunc045();
    virtual void VFunc046();
    virtual void VFunc047();
    virtual void VFunc048();
    virtual void VFunc049();
    virtual void VFunc04A();
    virtual void VFunc04B();
    virtual void VFunc04C();
    virtual void VFunc04D();
    virtual void VFunc04E();
    virtual void VFunc04F();
    virtual void VFunc050();
    virtual void VFunc051();
    virtual void VFunc052();
    virtual void VFunc053();
    virtual void VFunc054();
    virtual void VFunc055();
    virtual void VFunc056();
    virtual void VFunc057();
    virtual void VFunc058();
    virtual void VFunc059();
    virtual void VFunc05A();
    virtual void VFunc05B();
    virtual void VFunc05C();
    virtual void VFunc05D();
    virtual void VFunc05E();
    virtual void VFunc05F();
    virtual void VFunc060();
    virtual void VFunc061();
    virtual void VFunc062();
    virtual void VFunc063();
    virtual void VFunc064();
    virtual void VFunc065();
    virtual void VFunc066();
    virtual void VFunc067();
    virtual void VFunc068();
    virtual void VFunc069();
    virtual void VFunc06A();
    virtual void VFunc06B();
    virtual void VFunc06C();
    virtual void VFunc06D();
    virtual void VFunc06E();
    virtual PlayerSceneNode* GetSceneNode(bool a_firstPerson);  // slot 111 (0x378)

    void ClearSlotEntry(PlayerEquipEntry* a_entry, bool a_secondary);  // 0x2ef830
    void sub_14069CFE0();                                              // compared: 0x743c10

    std::uint8_t   unk08[0x738];  // 008
    PlayerSlotPair slots740[10];  // 740
};
static_assert(offsetof(PlayerCharacter, slots740) == 0x740, "slots740 offset");
