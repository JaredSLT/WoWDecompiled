
/* re-view.md: introduced as the function */

undefined4 * __thiscall CameraRoll_ConstructWithSinCos(undefined4 *param_1,undefined4 param_2)

{
  float10 fVar1;
  float10 fVar2;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_0081d7fc;
  fVar1 = (float10)CameraRoll_ReduceByTwoPiTurns(param_2);
  if (fVar1 != (float10)(float)param_1[7]) {
    param_1[7] = (float)fVar1;
    *(byte *)((int)param_1 + 0xd) = *(byte *)((int)param_1 + 0xd) | 8;
  }
  fVar1 = (float10)fcos((float10)(float)param_1[7]);
  fVar2 = (float10)fsin((float10)(float)param_1[7]);
  param_1[8] = (float)fVar1;
  param_1[9] = (float)fVar2;
  return param_1;
}

