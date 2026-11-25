
void __fastcall GameObjectStats_FreeStrings(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 8);
  iVar2 = 4;
  do {
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s_______Object_GameObjectStats_h_00855bf0,0x17,0);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int *)(param_1 + 0x18) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x18),s_______Object_GameObjectStats_h_00855bf0,0x19,0);
  }
  return;
}

