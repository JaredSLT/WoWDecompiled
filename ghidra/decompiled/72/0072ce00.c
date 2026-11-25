
undefined4 CEzLcd_SetProgressBarSize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)CEzLcd_FindNodeByHandle(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x5c))();
    if (iVar2 == 3) {
      (**(code **)(*piVar1 + 0x18))(param_2,param_3);
      return 0;
    }
  }
  return 0x80004005;
}

