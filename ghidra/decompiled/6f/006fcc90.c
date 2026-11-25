
void __fastcall lparser_chunk(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x44) + 1;
  *(int *)(param_1 + 0x44) = iVar1;
  if (200 < iVar1) {
    LuaLex_ErrorForCurrentToken();
  }
  do {
    iVar1 = lparser_block_follow();
    if (iVar1 != 0) break;
    iVar1 = lparser_statement();
    LuaLex_LookaheadIfToken();
    *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x24) =
         *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x34);
  } while (iVar1 == 0);
  *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + -1;
  return;
}

