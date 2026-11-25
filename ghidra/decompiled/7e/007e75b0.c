
undefined4 XML_GetInputContext(int param_1,int *param_2,int *param_3)

{
  if ((*(int *)(param_1 + 0x120) != 0) && (*(int *)(param_1 + 8) != 0)) {
    *param_2 = *(int *)(param_1 + 0x120) - *(int *)(param_1 + 8);
    *param_3 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 8);
    return *(undefined4 *)(param_1 + 8);
  }
  return 0;
}

