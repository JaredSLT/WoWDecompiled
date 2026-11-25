
undefined4 __thiscall This_1d4_PointInAabb_1a0_1b4(int param_1,float *param_2)

{
  if (*(char *)(param_1 + 0x1d4) == '\0') {
    return 0;
  }
  if ((((*(float *)(param_1 + 0x1a0) <= *param_2) && (*(float *)(param_1 + 0x1a4) <= param_2[1])) &&
      (*(float *)(param_1 + 0x1a8) <= param_2[2])) &&
     (((*param_2 < *(float *)(param_1 + 0x1ac) != (*param_2 == *(float *)(param_1 + 0x1ac)) &&
       (param_2[1] < *(float *)(param_1 + 0x1b0) != (param_2[1] == *(float *)(param_1 + 0x1b0)))) &&
      (param_2[2] < *(float *)(param_1 + 0x1b4) != (param_2[2] == *(float *)(param_1 + 0x1b4)))))) {
    return 1;
  }
  return 0;
}

