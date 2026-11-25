
void LightSlot_ScaleNegateEachCounted(void)

{
  int iVar1;
  
  iVar1 = 0;
  if (0 < DAT_00ce9d64) {
    do {
      LightSlot_ScaleAndNegateSwizzle();
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_00ce9d64);
  }
  return;
}

