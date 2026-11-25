
void LightSlot_MulEverySixthByGlobal(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = DAT_00ce9d8c;
  if (0 < DAT_00ce9d8c) {
    do {
      if (iVar2 % 6 == 0) {
        MulFloatRunAt_48_ByGlobalWhenFlag();
        iVar1 = DAT_00ce9d8c;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

