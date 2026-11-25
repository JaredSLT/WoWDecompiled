
uint __fastcall luaU_LoadByte_OrEOZ(int param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  iVar1 = **(int **)(param_1 + 4);
  **(int **)(param_1 + 4) = iVar1 + -1;
  if (iVar1 == 0) {
    uVar3 = luaZ_fill();
  }
  else {
    pbVar2 = *(byte **)(*(int *)(param_1 + 4) + 4);
    uVar3 = (uint)*pbVar2;
    *(byte **)(*(int *)(param_1 + 4) + 4) = pbVar2 + 1;
  }
  if (uVar3 == 0xffffffff) {
    luaU_unexpectedEOZ();
  }
  return uVar3;
}

