
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void UnitCombat_PlayShieldWood(void)

{
  if (DAT_00b05fb8 != 0) {
    SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
  }
  return;
}

