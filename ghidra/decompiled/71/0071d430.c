
void __fastcall M2CacheEntry_AddRef(int *param_1)

{
  if ((*param_1 == 0) && (param_1[1] != 0)) {
    if ((int *)param_1[5] != (int *)0x0) {
      *(int *)param_1[5] = param_1[6];
    }
    if (param_1[6] != 0) {
      *(int *)(param_1[6] + 0x14) = param_1[5];
      param_1[5] = 0;
      param_1[6] = 0;
      *param_1 = *param_1 + 1;
      return;
    }
    *(int *)(param_1[1] + 0x10) = param_1[5];
    param_1[5] = 0;
    param_1[6] = 0;
  }
  *param_1 = *param_1 + 1;
  return;
}

