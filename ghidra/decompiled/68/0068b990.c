
void Write_param5_ushort_from_param2_counters(uint param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  param_1 = param_1 >> 1;
  *(undefined2 *)*param_5 = *(undefined2 *)(param_2 + param_4 * 4);
  iVar2 = *param_5;
  *param_5 = iVar2 + 2;
  *(undefined2 *)(iVar2 + 2) = *(undefined2 *)(param_2 + param_4 * 4);
  *param_5 = *param_5 + 2;
  piVar1 = (int *)(param_2 + param_4 * 4);
  *piVar1 = *piVar1 + 1;
  *(undefined2 *)*param_5 = *(undefined2 *)(param_2 + param_3 * 4);
  *param_5 = *param_5 + 2;
  piVar1 = (int *)(param_2 + param_3 * 4);
  *piVar1 = *piVar1 + 1;
  for (uVar3 = param_1; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined2 *)*param_5 = *(undefined2 *)(param_2 + param_4 * 4);
    *param_5 = *param_5 + 2;
    piVar1 = (int *)(param_2 + param_4 * 4);
    *piVar1 = *piVar1 + 1;
    *(undefined2 *)*param_5 = *(undefined2 *)(param_2 + param_3 * 4);
    *param_5 = *param_5 + 2;
    *(int *)(param_2 + param_3 * 4) = *(int *)(param_2 + param_3 * 4) + 1;
  }
  iVar2 = *(int *)(param_2 + param_4 * 4) + -1;
  *(int *)(param_2 + param_4 * 4) = iVar2;
  *(short *)*param_5 = (short)iVar2;
  *param_5 = *param_5 + 2;
  for (; param_1 != 0; param_1 = param_1 - 1) {
    *(undefined2 *)*param_5 = *(undefined2 *)(param_2 + param_3 * 4);
    *param_5 = *param_5 + 2;
    piVar1 = (int *)(param_2 + param_3 * 4);
    *piVar1 = *piVar1 + 1;
    *(undefined2 *)*param_5 = *(undefined2 *)(param_2 + param_4 * 4);
    *param_5 = *param_5 + 2;
    *(int *)(param_2 + param_4 * 4) = *(int *)(param_2 + param_4 * 4) + 1;
  }
  *(short *)*param_5 = *(short *)(param_2 + param_4 * 4) + -1;
  *param_5 = *param_5 + 2;
  return;
}

