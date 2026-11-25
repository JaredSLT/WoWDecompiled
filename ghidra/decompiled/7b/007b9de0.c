
void __thiscall M2ParticleSeg_SetTailCells(int param_1,int param_2,int param_3)

{
  *(int *)(param_1 + 0x44) = param_2;
  *(int *)(param_1 + 0x48) = param_3;
  if (param_2 <= param_3) {
    *(int *)(param_1 + 0x1c) = param_2;
    *(int *)(param_1 + 0x20) = (param_3 - param_2) + 1;
    return;
  }
  *(int *)(param_1 + 0x1c) = param_2 + 1;
  *(int *)(param_1 + 0x20) = (param_3 - param_2) + -1;
  return;
}

