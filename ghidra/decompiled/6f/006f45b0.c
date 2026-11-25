
uint __fastcall luaF_PushClosureUpvals(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint local_8;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + -8);
  uVar4 = (uint)*(byte *)(iVar1 + 7);
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 8) <= (int)((uVar4 + 0x14) * 0x10)) {
    luaD_growstack();
  }
  if (uVar4 != 0) {
    piVar3 = (int *)(iVar1 + 0x14);
    local_8 = uVar4;
    do {
      piVar2 = *(int **)(param_1 + 8);
      *piVar2 = piVar3[-1];
      piVar2[1] = *piVar3;
      piVar2[2] = piVar3[1];
      piVar2[3] = piVar3[2];
      if (*piVar3 == 0) {
        piVar2[1] = DAT_00ceeac0;
      }
      else if (DAT_00ceeac4 != 0) {
        DAT_00ceeac0 = *piVar3;
      }
      piVar3 = piVar3 + 4;
      local_8 = local_8 - 1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x10;
    } while (local_8 != 0);
    return uVar4;
  }
  return 0;
}

