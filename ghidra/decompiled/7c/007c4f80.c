
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall MoveFlag_IntegratePitchClampPi2(int param_1,float param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)MoveFlag_Signed9cFrom40or80();
  fVar1 = fVar1 * (float10)param_2 + (float10)*(float *)(param_1 + 0x54);
  if (fVar1 < (float10)_DAT_0080c5e4) {
    *(undefined4 *)(param_1 + 0x20) = 0xbfc90fdb;
    return;
  }
  if (fVar1 < (float10)_DAT_00808acc) {
    *(float *)(param_1 + 0x20) = (float)fVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 0x3fc90fdb;
  return;
}

