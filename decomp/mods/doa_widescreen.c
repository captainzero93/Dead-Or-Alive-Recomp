/* DOA widescreen: activation plugin for package doa.enhancement.widescreen (feature "widescreen").
 * 16:9 via psxrecomp's GTE projection squash; HUD/menus handled by [widescreen] in game.toml. */
#include "mod_plugins.h"

static void doa_widescreen_activate(void)
{
    psx_mod_set_fixed_display_aspect(16, 9);
}

PSX_MOD_CONSTRUCTOR(doa_widescreen_register)
{
    psx_mod_register_activation_plugin("doa.widescreen", doa_widescreen_activate);
}
