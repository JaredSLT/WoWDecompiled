
uint __thiscall FindPtrIndexInField1cOrMinusOne(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x18) != 0) {
    piVar2 = *(int **)(param_1 + 0x1c);
    do {
      if (*piVar2 == param_2) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x18));
  }
  return 0xffffffff;
}

