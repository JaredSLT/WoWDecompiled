
undefined4 sfnt_ReturnModuleSlot14(void)

{
  int *piVar1;
  
  piVar1 = (int *)sfnt_FindModuleByName();
  if (piVar1 != (int *)0x0) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}

