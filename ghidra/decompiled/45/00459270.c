
undefined4 __fastcall Unit_EmoteTextSoundSlot(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if ((((param_1 < DAT_00b05ec0) && (iVar1 = *(int *)(DAT_00b05ec4 + param_1 * 4), iVar1 != 0)) &&
      (param_2 < 10)) && (param_3 < 2)) {
    return *(undefined4 *)(iVar1 + (param_3 + param_2 * 2) * 4);
  }
  return 0;
}

