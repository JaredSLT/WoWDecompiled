
void StableInfo_ZeroCurrentPet0x19(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_00b72058;
  for (iVar1 = 0x19; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  DAT_00b72240 = 0;
  DAT_00b72244 = 0;
  DAT_00b72248 = 0;
  DAT_00b7224c = 0;
  DAT_00b72250 = 0;
  return;
}

