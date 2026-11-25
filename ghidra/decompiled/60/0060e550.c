
void __thiscall Unit_StampBothSwingsIfSet(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0xd34);
  iVar2 = 2;
  do {
    if (*piVar1 != 0) {
      SWING_AllocAndStampIfBoth(param_3);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

