
void __fastcall Unit_C_PlayEmoteStateSnd(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x110) + 0x238);
  if ((((-1 < iVar1) && (iVar1 <= DAT_00c0dde0)) &&
      (iVar1 = *(int *)(DAT_00c0dddc + iVar1 * 4), iVar1 != 0)) && (*(int *)(iVar1 + 0x10) == 2)) {
    SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
  }
  return;
}

