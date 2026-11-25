
void __fastcall ChatFrame_ZeroNameByteSetState1(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (DAT_00b4fe00 != 0) {
    iVar3 = 0;
    do {
      iVar1 = SStr_CmpNI(iVar3 + 4 + DAT_00b4fe04,param_1,0x7fffffff);
      if (iVar1 == 0) {
        iVar3 = uVar2 * 0xa0;
        *(undefined4 *)(iVar3 + DAT_00b4fe04) = 0;
        *(undefined1 *)(iVar3 + 4 + DAT_00b4fe04) = 0;
        *(undefined4 *)(iVar3 + 0x9c + DAT_00b4fe04) = 1;
        ChatFrame_RefreshWorldStateFromJoined();
        return;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xa0;
    } while (uVar2 < DAT_00b4fe00);
  }
  return;
}

