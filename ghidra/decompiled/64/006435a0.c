
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __thiscall GameTime_AccumulateThenTick(int param_1,float param_2)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x34);
  fVar2 = param_2 * *(float *)(param_1 + 0x2c) + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x30) = fVar2;
  if ((uVar1 != 0) && ((float)_DAT_008015b8 <= fVar2)) {
    uVar3 = TheTruncateItCalls();
    if (uVar1 < uVar3) {
      uVar3 = uVar1;
    }
    *(uint *)(param_1 + 0x34) = uVar1 - uVar3;
    *(float *)(param_1 + 0x30) = fVar2 - (float)uVar3;
  }
  if (_DAT_007ff9d8 <= *(float *)(param_1 + 0x30)) {
    do {
      *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x30) - _DAT_007ff9d8;
      GameTime_AdvanceMinuteMod5a0();
    } while (_DAT_007ff9d8 <= *(float *)(param_1 + 0x30));
  }
  return;
}

