
undefined4 DlgCtrl_FocusCallVfunc48(undefined4 param_1)

{
  HWND pHVar1;
  int *piVar2;
  undefined4 uVar3;
  
  pHVar1 = GetFocus();
  piVar2 = (int *)DlgCtrl_FindByVfunc44(pHVar1);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar2 + 0x48))(param_1);
    return uVar3;
  }
  return 0;
}

