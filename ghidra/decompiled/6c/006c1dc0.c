
void __fastcall MapMem_Free19eUnlinkLight9c(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_00810fdc;
  if (param_1[0x19e] != 0) {
    MapMem_Free();
  }
  param_1[0x1a1] = 0;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a0] = 0;
  param_1[0x1a4] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a8] = 0;
  param_1[0x1a9] = 0;
  piVar1 = param_1 + 0x9c;
  while (((param_1[0x9d] & 1) == 0 && (param_1[0x9d] != 0))) {
    CMapLight_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar2 = (int *)MaskedLinkOrBias(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x9d];
    *piVar1 = 0;
    param_1[0x9d] = 0;
  }
  SentinelListCap14_UnlinkDtor();
  return;
}

