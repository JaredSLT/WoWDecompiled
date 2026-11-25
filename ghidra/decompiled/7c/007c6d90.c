
void __thiscall Movement_SetTurnLeftOrRight(int param_1,int param_2)

{
  if (param_2 != 0) {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffffdf | 0x10;
    MoveBasis_Copy10OrientByFlags(0);
    return;
  }
  *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffffef | 0x20;
  MoveBasis_Copy10OrientByFlags(0);
  return;
}

