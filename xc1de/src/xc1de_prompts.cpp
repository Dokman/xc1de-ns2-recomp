// SPDX-License-Identifier: GPL-3.0-or-later
// The Xbox / PlayStation / Switch button icons of Xenoblade Chronicles: Definitive Edition (Switch 2 Edition): [prompts] style in controls.ini
// (the F1 menu's Controller page) is applied live to the game's button atlas. The work is in xc1de_prompts_live.h; the rest of this API stays
// what xc1de_boot.cpp was written against (is_active() stays false). swap_confirm_active() is the one answer the pad mapping and the icons share.
#include <cstdint>

#include "xc1de_prompts.h"
#include "xc1de_prompts_live.h"

namespace xc1de::prompts {

void set_main_base(uint64_t) {}
void note_pad_kind(int) {}
bool is_active() { return false; }
bool swap_confirm_active() { return detail::confirm_swap(nxrt::play::live_pad_config()); }
bool keyboard_style_active() { return false; }
void note_last_device(int) {}

// Called once per rendered frame from the HUD callback: starts the watcher thread on the first one (it does nothing twice).
void tick() { start_watcher(); }

void shutdown() { detail::g_stop.store(true, std::memory_order_relaxed); }

}  // namespace xc1de::prompts
