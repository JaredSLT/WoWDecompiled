
void __fastcall Unit_C_ReleaseTwoEffectsAtD34(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0xd34);
  iVar2 = 2;
  do {
    if (*piVar1 != 0) {
      EffectM2_DecCountReleaseThenFreelist();
      *piVar1 = 0;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

