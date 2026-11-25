
undefined4 __fastcall Unit_C_FactionRowReaction(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(uint *)(param_2 + 0xc) & *(uint *)(param_1 + 0x14)) != 0) {
    return 1;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  piVar2 = (int *)(param_1 + 0x18);
  for (uVar3 = 0; (iVar1 != 0 && (uVar3 < 4)); uVar3 = uVar3 + 1) {
    if (*piVar2 == *(int *)(param_2 + 4)) {
      return 1;
    }
    iVar1 = piVar2[1];
    piVar2 = piVar2 + 1;
  }
  if ((*(uint *)(param_1 + 0x10) & *(uint *)(param_2 + 0xc)) == 0) {
    iVar1 = *(int *)(param_1 + 0x28);
    piVar2 = (int *)(param_1 + 0x28);
    for (uVar3 = 0; (iVar1 != 0 && (uVar3 < 4)); uVar3 = uVar3 + 1) {
      if (*piVar2 == *(int *)(param_2 + 4)) {
        return 4;
      }
      iVar1 = piVar2[1];
      piVar2 = piVar2 + 1;
    }
    if ((*(uint *)(param_2 + 0x10) & *(uint *)(param_1 + 0xc)) == 0) {
      piVar2 = (int *)(param_2 + 0x28);
      iVar1 = *piVar2;
      uVar3 = 0;
      while( true ) {
        if ((iVar1 == 0) || (3 < uVar3)) {
          return 3;
        }
        if (*piVar2 == *(int *)(param_1 + 4)) break;
        iVar1 = piVar2[1];
        piVar2 = piVar2 + 1;
        uVar3 = uVar3 + 1;
      }
    }
    return 4;
  }
  return 4;
}

