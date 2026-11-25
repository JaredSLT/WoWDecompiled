
int __fastcall SStr_CmpNI_2(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_00b4fe00 != 0) {
    iVar2 = 0;
    do {
      iVar1 = SStr_CmpNI(iVar2 + 4 + DAT_00b4fe04,param_1,0x7fffffff);
      if (iVar1 == 0) {
        return uVar3 * 0xa0 + DAT_00b4fe04;
      }
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xa0;
    } while (uVar3 < DAT_00b4fe00);
  }
  return 0;
}

