// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xeaffe0 Functioneaffe0
// Adapted bodies: none
// Functioneaffe0, Runner_eaffe0, Job_eaffe0, runner_18, state_24, result_28, vfn_00, vfn_01: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Job_eaffe0;

struct Runner_eaffe0
{
    virtual void vfn_00();
    virtual std::uint32_t vfn_01(Job_eaffe0* a_job);
};

struct Job_eaffe0
{
    std::uint8_t unk_00[0x18];
    Runner_eaffe0* runner_18;
    std::uint32_t unk_20;
    volatile std::uint32_t state_24; // volatile: thread job state published before reloading result
    volatile std::uint32_t result_28; // volatile: thread job result published and reloaded after state update
};

std::uint32_t Functioneaffe0(Job_eaffe0* a_job);
