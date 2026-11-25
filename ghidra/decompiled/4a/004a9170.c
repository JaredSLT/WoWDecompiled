
undefined4 MinimapArrow2_ApplyCoerceEnabled(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00b6e6bc;
  if (DAT_00b6e6bc != (int *)0x0) {
    iVar2 = FrameScript_CoerceEnabled(1);
    if (iVar2 != 0) {
      piVar1[0x34] = 1;
      (**(code **)(*piVar1 + 0x88))();
      return 0;
    }
    piVar1[0x34] = 0;
    (**(code **)(*piVar1 + 0x84))();
  }
  return 0;
}

