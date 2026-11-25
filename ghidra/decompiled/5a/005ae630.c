
uint __fastcall IndexOfPairAt_0x720_Stride8_Limit0x19(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x720) != 0 || *(int *)(param_1 + 0x724) != 0) {
    uVar1 = 0;
    piVar2 = (int *)(param_1 + 0x650);
    do {
      if ((*piVar2 == *(int *)(param_1 + 0x720)) && (piVar2[1] == *(int *)(param_1 + 0x724))) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (uVar1 < 0x19);
  }
  return 0xffffffff;
}

