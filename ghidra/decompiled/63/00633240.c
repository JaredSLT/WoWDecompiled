
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: The land test */

void __fastcall TheLandTest(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((uVar1 & 0x20004000) == 0) {
    if (((uVar1 & 0x2000) == 0) || (*(float *)(param_1 + 0xa0) == DAT_007ffd74)) {
      if (499 < *(uint *)(param_1 + 0x78)) {
        *(uint *)(param_1 + 0x40) = uVar1 | 0x4000;
      }
    }
    else if (*(float *)(param_1 + 0x18) <= *(float *)(param_1 + 0x7c) - _DAT_0080dff8) {
      *(uint *)(param_1 + 0x40) = uVar1 | 0x4000;
      return;
    }
  }
  return;
}

