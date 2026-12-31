// Source exposure: mixed (the pinned image listing; through BGSScene.h, community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none
// 0x3aa560 BGSScene::~BGSScene

// 0x3a93c0 BGSScene::Function3a93c0
// CI hash: 0x3a93c0 ?Function3a93c0@BGSScene@@QEAAX_N@Z
// 0x3a7630 BGSScene::Function3a7630
// CI hash: 0x3a7630 ?Function3a7630@BGSScene@@QEAA_NPEBVTESObjectREFR@@I@Z
// 0x3a92b0 BGSScene::Function3a92b0
// CI hash: 0x3a92b0 ?Function3a92b0@BGSScene@@QEAAXXZ
// 0x3a9170 BGSScene::Revert
// CI hash: 0x3a9170 ?Revert@BGSScene@@UEAAXPEAVBGSLoadFormBuffer@@@Z
#include "BGSScene.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
BGSScene::BGSScene()
{
}

// Visit the scene's actions until the visitor stops, and record that all were accepted.
void BGSScene::Function3a92b0()
{
    SceneActionVisitor visitor;
    visitor.unk08 = unkBC;
    visitor.scene = this;
    visitor.flag = true;
    if (actions.size != 0) {
        SceneAction3a92b0** end = actions.data + actions.size;
        for (SceneAction3a92b0** it = actions.data; it != end; ++it) {
            if (visitor.VisitAction(*it) != 1) {
                break;
            }
        }
    }
    if (visitor.flag) {
        unkB1 = 1;
    }
}

// Visit the scene's actors until the visitor stops.
void BGSScene::Function3a93c0(bool a_flag)
{
    SceneActorVisitor visitor;
    visitor.flag = a_flag;
    visitor.scene = this;
    if (actors.size != 0) {
        std::uint32_t* end = actors.data + actors.size;
        for (std::uint32_t* it = actors.data; it != end; ++it) {
            if (visitor.Visit(*it) != 1) {
                break;
            }
        }
    }
}

// Report whether the flag a_bit is set for the actor Function3a9f60 returns.
bool BGSScene::Function3a7630(const TESObjectREFR* a_ref, std::uint32_t a_bit)
{
    std::uint32_t value = Function3a9f60(a_ref);
    std::uint32_t index = 0xFFFFFFFF;
    for (std::uint32_t i = 0; i < actors.size && index == 0xFFFFFFFF; ++i) {
        if (actors.data[i] == value) {
            index = i;
        }
    }
    if (index >= actorFlags.size) {
        return false;
    }
    if ((actorFlags.data[index] & (1u << a_bit)) == 0) {
        return false;
    }
    return true;
}

// Clear the running state of the scene, its actions and its phases.
void BGSScene::Revert(BGSLoadFormBuffer* a_buf)
{
    TESForm::Revert(a_buf);
    isPlaying = 0;
    unkB1 = 0;
    unkBC = 0xFFFFFFFF;
    unkB2 = 0;
    for (std::uint32_t i = 0; i < actions.size; ++i) {
        actions.data[i]->unk0B(a_buf);
    }
    for (std::uint32_t i = 0; i < phases.size; ++i) {
        phases.data[i]->Revert(a_buf);
    }
    unkB3 = 0;
    unkB4 = 0;
    if (unkB5 != 0) {
        g_sceneFloat = 0.0f;
    }
    unkB6 = 0;
    unkB7 = 0;
    unkB8 = 0;
}
