
void __fastcall ChatFrame_RenameChannel(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (DAT_00b4fe00 != 0) {
    iVar3 = 0;
    while( true ) {
      iVar1 = SStr_CmpNI(iVar3 + 4 + DAT_00b4fe04,param_1,0x7fffffff);
      if (iVar1 == 0) break;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xa0;
      if (DAT_00b4fe00 <= uVar2) {
        return;
      }
    }
    iVar3 = uVar2 * 0xa0;
    SStr_CopyCapped(iVar3 + 4 + DAT_00b4fe04,param_2,0x80);
    *(uint *)(iVar3 + 0x9c + DAT_00b4fe04) = (*(int *)(iVar3 + 0x9c + DAT_00b4fe04) != 3) + 1;
  }
  return;
}

