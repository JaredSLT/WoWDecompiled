
void __fastcall ReturnWhenZeroPair_Off8_Stride0x20_Limit0x32(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 8);
  do {
    if (*piVar2 == 0 && piVar2[1] == 0) {
      return;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 8;
  } while (uVar1 < 0x32);
  return;
}

