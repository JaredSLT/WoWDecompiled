
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall SoundDef_PlayC0da94Slot8_Vol1(int param_1)

{
  int iVar1;
  
  if ((((-1 < param_1) && (param_1 <= DAT_00c0da98)) &&
      (iVar1 = *(int *)(DAT_00c0da94 + param_1 * 4), iVar1 != 0)) && (*(int *)(iVar1 + 8) != 0)) {
    SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
  }
  return;
}

