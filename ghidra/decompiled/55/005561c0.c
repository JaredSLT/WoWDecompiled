
void __fastcall CreatureStats_FreeStrings(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (iVar1 != 0) {
      SMem3_FreeLockedAlways1(iVar1,s_______Object_CreatureStats_h_00855a80,0x14,0);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  if (*(int *)(param_1 + 0x10) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x10),s_______Object_CreatureStats_h_00855a80,0x15,0);
  }
  return;
}

