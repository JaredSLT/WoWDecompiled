
void __fastcall Unit_C_ClearBit400FreeMissiles(int param_1)

{
  char cVar1;
  
  *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xfffffbff;
  if (*(int *)(param_1 + 0xd40) == 2) {
    Unit_C_ClearFollowBit4000();
  }
  Unit_C_DecRefEffectAtB4c();
  Unit_C_FreeMissilesAtAc();
  if ((**(int **)(param_1 + 8) == DAT_00c4da98) && ((*(int **)(param_1 + 8))[1] == DAT_00c4da9c)) {
    cVar1 = Unit_LocalMatchesStateMask(DAT_00860adc);
    if (cVar1 != '\0') {
      Unit_C_EndInteraction(0,1);
    }
  }
  return;
}

