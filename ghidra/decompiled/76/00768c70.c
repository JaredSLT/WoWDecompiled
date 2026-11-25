
undefined4 __thiscall CLayoutFrame_PointInCachedRect(int param_1,float *param_2)

{
  if (((((*(byte *)(param_1 + 0x3c) & 1) != 0) && (*(float *)(param_1 + 0x44) <= *param_2)) &&
      (*param_2 < *(float *)(param_1 + 0x4c) != (*param_2 == *(float *)(param_1 + 0x4c)))) &&
     ((*(float *)(param_1 + 0x40) <= param_2[1] &&
      (param_2[1] < *(float *)(param_1 + 0x48) != (param_2[1] == *(float *)(param_1 + 0x48)))))) {
    return 1;
  }
  return 0;
}

