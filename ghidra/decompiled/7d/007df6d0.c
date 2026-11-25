
undefined4 SfntModule_InvokeVtable20OrZero(void)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)sfnt_FindModuleByName();
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x20))();
    return uVar2;
  }
  return 0;
}

