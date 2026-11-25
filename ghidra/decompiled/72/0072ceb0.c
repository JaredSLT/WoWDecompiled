
undefined4 CEzLcd_SetWrap(undefined4 param_1,undefined1 param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)CEzLcd_FindNodeByHandle(param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x5c))();
    if (iVar2 == 1) {
      (**(code **)(*piVar1 + 0x88))(param_2);
      return 0;
    }
  }
  return 0x80004005;
}

