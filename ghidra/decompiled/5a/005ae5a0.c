
uint __thiscall IgnoreList_MatchGuidPair(int param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)0x0;
  if (param_2 != 0 || param_3 != 0) {
    uVar2 = 0;
    piVar1 = (int *)(param_1 + 0x650);
    do {
      if ((*piVar1 == param_2) && (piVar1[1] == param_3)) {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (uVar2 < 0x19);
  }
  return (uint)piVar1 & 0xffffff00;
}

