
uint UiFlag_Set84c514IfAc90(undefined4 param_1)

{
  uint uVar1;
  
  uVar1 = CSimpleFrame_ApplyScaleProduct(param_1);
  if ((char)uVar1 != '\0') {
    DAT_0084c514 = 1;
    return 1;
  }
  return uVar1 & 0xffffff00;
}

