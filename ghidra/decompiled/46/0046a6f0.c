
void CGlueMgr_InitFfxGlowDeath(void)

{
  int iVar1;
  
  if (DAT_00b414ec == '\0') {
    DAT_00b414ec = '\x01';
    FFX_Init_ffxRectangle_gxMultisample();
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_WoW_Source_Glu_00836f48,0x128,0);
    if (iVar1 == 0) {
      DAT_00b414c4 = 0;
    }
    else {
      DAT_00b414c4 = ffxGlow();
    }
    iVar1 = SMem3_AllocThenZeroIfFlag8(0x18,s_E__build_buildWoW_WoW_Source_Glu_00836f48,0x129,0);
    if (iVar1 != 0) {
      DAT_00b41468 = ffxDeath();
      return;
    }
    DAT_00b41468 = 0;
  }
  return;
}

