
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CGxDevice_DeviceSetFormat_CopyFmtAspect(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 0x204);
  for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  if ((*(int *)(param_1 + 0x214) < DAT_00c0ef64) && (*(int *)(param_1 + 0x218) < DAT_00c0ef68)) {
    *(int *)(param_1 + 0x214) = DAT_00c0ef64;
    *(int *)(param_1 + 0x218) = DAT_00c0ef68;
  }
  if (*(char *)(param_1 + 0x20c) != '\0') {
    _DAT_00c0ef60 = (float)*(int *)(param_1 + 0x214) / (float)*(int *)(param_1 + 0x218);
    return 1;
  }
  _DAT_00c0ef60 = 0.0;
  return 1;
}

