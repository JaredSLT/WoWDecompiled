
uint __fastcall Unit_C_HasAuraSpell(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = (int *)(*(int *)(param_1 + 0x110) + 0xa4);
  do {
    if (*piVar1 == param_2) {
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x30);
  return (uint)piVar1 & 0xffffff00;
}

