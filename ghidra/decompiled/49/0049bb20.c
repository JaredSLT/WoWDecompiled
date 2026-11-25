
void __fastcall ChatFrame_ClearJoinStateStore98(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (DAT_00b4fe00 == 0) {
    return;
  }
  iVar3 = 0;
  iVar2 = DAT_00b4fe04;
  while (((*(int *)(iVar3 + iVar2) == 0 ||
          (iVar1 = SStr_CmpNI(iVar3 + 4 + iVar2,param_1,0x7fffffff), iVar2 = DAT_00b4fe04,
          iVar1 != 0)) || (*(int *)(iVar3 + 0x9c + DAT_00b4fe04) == 0))) {
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0xa0;
    if (DAT_00b4fe00 <= uVar4) {
      return;
    }
  }
  iVar3 = uVar4 * 0xa0;
  *(undefined4 *)(iVar3 + 0x9c + DAT_00b4fe04) = 0;
  iVar2 = *(int *)(iVar3 + 0x94 + DAT_00b4fe04);
  if (iVar2 != 0) {
    DAT_00b6e5e0 = DAT_00b6e5e0 | 1 << ((char)iVar2 - 1U & 0x1f);
  }
  *(undefined4 *)(iVar3 + 0x98 + DAT_00b4fe04) = param_2;
  ChatFrame_RefreshWorldStateFromJoined();
  return;
}

