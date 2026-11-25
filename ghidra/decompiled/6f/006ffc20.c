
void __fastcall luaX_inclinenumber(uint *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  
  iVar1 = *(int *)param_1[0xe];
  *(int *)param_1[0xe] = iVar1 + -1;
  if (iVar1 == 0) {
    uVar3 = luaZ_fill();
  }
  else {
    pbVar2 = *(byte **)(param_1[0xe] + 4);
    uVar3 = (uint)*pbVar2;
    *(byte **)(param_1[0xe] + 4) = pbVar2 + 1;
  }
  *param_1 = uVar3;
  param_1[1] = param_1[1] + 1;
  luaX_checklimit(0x7ffffffd,s_lines_in_a_chunk_008721b4);
  return;
}

