
void __thiscall DlgCtrl_ListSetAllSelIfBit10000(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 4) & 0x10000) != 0) {
    iVar1 = DlgCtrl_ListQueryCount();
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        DlgCtrl_ListSetSelIfBit10000(iVar2,param_2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

