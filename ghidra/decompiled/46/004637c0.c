
undefined4 __thiscall
CObjectHeap_PopFreeSlot(int *param_1,int param_2,uint param_3,int *param_4,undefined4 param_5,int *param_6)

{
  if (param_3 <= (uint)param_1[2]) {
    return 0;
  }
  if (*param_1 == 0) {
    CObjectHeap_AllocIndexSlab(param_2,param_3,param_5);
  }
  *param_4 = *(int *)(param_1[1] + param_1[2] * 4);
  param_1[2] = param_1[2] + 1;
  if (param_6 != (int *)0x0) {
    *param_6 = *param_4 * param_2 + *param_1;
  }
  return 1;
}

