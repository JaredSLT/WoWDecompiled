
undefined4 __fastcall ChatFrame_JoinedIdByNameState0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_00b4fe00 != 0) {
    iVar2 = 0;
    do {
      iVar1 = SStr_CmpNI(iVar2 + 4 + DAT_00b4fe04,param_1,0x7fffffff);
      if ((iVar1 == 0) && (*(int *)(iVar2 + 0x9c + DAT_00b4fe04) == 0)) {
        return *(undefined4 *)(uVar3 * 0xa0 + DAT_00b4fe04);
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xa0;
    } while (uVar3 < DAT_00b4fe00);
  }
  return 0;
}

