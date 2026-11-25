
int * __thiscall RainPatter_Unlink(int *param_1,byte param_2)

{
  int *piVar1;
  
  CGxDevice_FreeNodeIfNotPoolResize();
  CGxDevice_ReleaseIfArgNonNull();
  if (*param_1 != 0) {
    piVar1 = (int *)RainPatter_Unlink_DecodeLinkPtr(0xffffffff);
    *piVar1 = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

