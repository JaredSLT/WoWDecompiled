
void CRT_Copy3_StoreTwiceAcos(undefined4 *param_1,undefined4 *param_2,float *param_3)

{
  float10 fVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
  }
  if (param_3 != (float *)0x0) {
    fVar1 = (float10)CRT_acos_from_st0();
    *param_3 = (float)(fVar1 + fVar1);
  }
  return;
}

