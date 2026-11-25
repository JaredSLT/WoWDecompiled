
/* re-view.md: introduced as the function */

void __thiscall CameraRoll_StoreReducedSinCos(int param_1,undefined4 *param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)CameraRoll_ReduceByTwoPiTurns(*param_2);
  if (fVar1 != (float10)*(float *)(param_1 + 0x1c)) {
    *(float *)(param_1 + 0x1c) = (float)fVar1;
    *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 8;
  }
  fVar1 = (float10)fcos((float10)*(float *)(param_1 + 0x1c));
  fVar2 = (float10)fsin((float10)*(float *)(param_1 + 0x1c));
  *(float *)(param_1 + 0x20) = (float)fVar1;
  *(float *)(param_1 + 0x24) = (float)fVar2;
  return;
}

