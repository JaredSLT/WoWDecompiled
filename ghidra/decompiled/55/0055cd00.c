
void __fastcall NPCText_FreeStrings(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x24);
  iVar2 = 8;
  do {
    if (piVar1[-1] != 0) {
      SMem3_FreeLockedAlways1(piVar1[-1],s_______Object_NPCText_h_00855e44,0xf,0);
    }
    if (*piVar1 != 0) {
      SMem3_FreeLockedAlways1(*piVar1,s_______Object_NPCText_h_00855e44,0x10,0);
    }
    piVar1 = piVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

