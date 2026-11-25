
void __fastcall ReturnWhenZeroPair_Off0x650_Stride8_Limit0x19(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x650);
  do {
    if (*piVar2 == 0 && piVar2[1] == 0) {
      return;
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 2;
  } while (uVar1 < 0x19);
  return;
}

