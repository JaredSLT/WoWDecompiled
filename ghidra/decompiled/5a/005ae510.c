
uint __fastcall IndexOfPairAt_0x648_Stride0x20_Limit0x32(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x648) != 0 || *(int *)(param_1 + 0x64c) != 0) {
    uVar1 = 0;
    piVar2 = (int *)(param_1 + 8);
    do {
      if ((*piVar2 == *(int *)(param_1 + 0x648)) && (piVar2[1] == *(int *)(param_1 + 0x64c))) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 8;
    } while (uVar1 < 0x32);
  }
  return 0xffffffff;
}

