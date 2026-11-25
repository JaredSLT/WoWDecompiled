
void __thiscall CDataStore_DetachBuffer(int *param_1,int *param_2,int *param_3,int *param_4)

{
  if (param_2 != (int *)0x0) {
    *param_2 = param_1[1];
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_1[4];
  }
  if (param_4 != (int *)0x0) {
    *param_4 = param_1[3];
  }
  param_1[1] = 0;
  param_1[3] = 0;
  (**(code **)(*param_1 + 0x18))();
  return;
}

