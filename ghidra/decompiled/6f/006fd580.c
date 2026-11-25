
void __fastcall LuaLex_StoreNextToken(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = LuaLex_NextToken();
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  return;
}

