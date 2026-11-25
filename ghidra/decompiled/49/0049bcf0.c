
void __fastcall ChatFrame_SuppressChannel(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (DAT_00b4fe00 != 0) {
    iVar2 = 0;
    while( true ) {
      iVar1 = SStr_CmpNI(iVar2 + 4 + DAT_00b4fe04,param_1,0x7fffffff);
      if (iVar1 == 0) break;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0xa0;
      if (DAT_00b4fe00 <= uVar3) {
        return;
      }
    }
    *(undefined4 *)(uVar3 * 0xa0 + 0x9c + DAT_00b4fe04) = 3;
  }
  return;
}

