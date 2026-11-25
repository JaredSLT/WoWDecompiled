
void __thiscall HeapWrapper_InitVptr_PTR_FUN_00819104_Min1(undefined4 *param_1,uint param_2,uint param_3)

{
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_00819104;
  if ((int)param_3 < 2) {
    param_3 = 1;
  }
  param_1[1] = param_3;
  if (param_2 < 2) {
    param_2 = 1;
  }
  param_1[2] = param_2;
  if (param_2 < param_3) {
    param_1[2] = param_2;
    return;
  }
  param_1[2] = param_3;
  return;
}

