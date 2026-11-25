
uint __fastcall RealmList_IndexOfNthLiveRow(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  
  iVar3 = -1;
  uVar2 = 0;
  if (0 < (int)DAT_00b41f78) {
    bVar4 = DAT_00b41f78 != 0;
    while ((((!bVar4 || (iVar1 = *(int *)(DAT_00b41f7c + uVar2 * 4), iVar1 == 0)) ||
            (*(int *)(iVar1 + 0x18) == 0)) || (iVar3 = iVar3 + 1, iVar3 != param_1))) {
      uVar2 = uVar2 + 1;
      bVar4 = uVar2 < DAT_00b41f78;
      if ((int)DAT_00b41f78 <= (int)uVar2) {
        return 0;
      }
    }
    if (((int)uVar2 < (int)DAT_00b41f78) && (-1 < (int)uVar2)) {
      return uVar2;
    }
  }
  return 0;
}

