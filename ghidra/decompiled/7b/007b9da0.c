
void __thiscall M2ParticleSeg_SetHeadCells(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0x3c) = param_2;
  *(int *)(param_1 + 0x40) = param_3;
  if (param_2 <= param_3) {
    *(int *)(param_1 + 0x14) = param_2;
    *(int *)(param_1 + 0x18) = (param_3 - param_2) + 1;
    return;
  }
  *(int *)(param_1 + 0x14) = param_2 + 1;
  *(int *)(param_1 + 0x18) = (param_3 - param_2) + -1;
  return;
}

