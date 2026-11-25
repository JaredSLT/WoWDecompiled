
uint __thiscall DlgCtrl_EditQueryCmdState(int param_1,undefined4 param_2)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  
  switch(param_2) {
  case 0:
  case 1:
  case 3:
    iVar1 = DlgCtrl_EditSelSpan();
    return (uint)(0 < iVar1);
  case 2:
    BVar2 = OpenClipboard(*(HWND *)(param_1 + 0x14));
    if (BVar2 != 0) {
      iVar1 = (*(code *)PTR_FUN_008824d0)(1);
      CloseClipboard();
      return (uint)(iVar1 != 0);
    }
    break;
  case 4:
    return 1;
  case 5:
    uVar3 = SendMessageA(*(HWND *)(param_1 + 0x14),0xc6,0,0);
    return uVar3;
  }
  return 0;
}

