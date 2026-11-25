
void __fastcall AddDeltaToNonzeroPtrSpan(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)param_1[6];
  iVar2 = *param_1;
  piVar1 = piVar3 + param_1[4];
  if (iVar2 - param_2 != 0) {
    for (; piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if (*piVar3 != 0) {
        *piVar3 = *piVar3 + (iVar2 - param_2);
      }
    }
  }
  return;
}

