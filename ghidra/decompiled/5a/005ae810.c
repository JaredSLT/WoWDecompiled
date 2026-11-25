
uint __thiscall profanityFilter_MatchStride20(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(param_1 + 8);
  uVar2 = 0;
  while ((*piVar1 != param_2 || (piVar1[1] != param_3))) {
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 8;
    if (0x31 < uVar2) {
      return (uint)piVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

