
undefined4 CEzLcd_SetSize(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)CEzLcd_FindNodeByHandle(param_1);
  if (piVar1 == (int *)0x0) {
    return 0x80004005;
  }
  (**(code **)(*piVar1 + 0x18))(param_2,param_3);
  return 0;
}

