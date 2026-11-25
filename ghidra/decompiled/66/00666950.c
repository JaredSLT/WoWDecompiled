
void LimbObj_PtrAndLenAfterCountClear(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  LimbVec_ClearCountThenExport();
  *param_2 = *(undefined4 *)(param_1 + 0x160);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x15c);
  }
  return;
}

