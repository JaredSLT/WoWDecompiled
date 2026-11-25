
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall CLayoutFrame_SetScaleField58(int param_1,float param_2,char param_3)

{
  if (param_2 == DAT_007ffd74) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if (param_3 == '\0') {
    if (ABS(param_2 - *(float *)(param_1 + 0x58)) < _DAT_008029d4) {
      return 0;
    }
  }
  *(float *)(param_1 + 0x58) = param_2;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(uint *)(param_1 + 0x3c) = *(uint *)(param_1 + 0x3c) & 0xfffffffe;
  CLayoutFrame_RefreshOrDefer(0);
  return 1;
}

