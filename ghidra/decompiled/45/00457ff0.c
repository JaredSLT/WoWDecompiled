
void __fastcall Sound_Open82000IfDc10IndexInRange(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if ((((-1 < param_2) && (param_2 <= DAT_00c0dc14)) &&
      (iVar1 = *(int *)(DAT_00c0dc10 + param_2 * 4), iVar1 != 0)) &&
     (((iVar1 = *(int *)(iVar1 + 0x2c), -1 < iVar1 && (iVar1 <= DAT_00c0dc00)) &&
      (*(int *)(DAT_00c0dbfc + iVar1 * 4) != 0)))) {
    Sound_Open82000FlaggedVol1Nonzero();
    return;
  }
  return;
}

