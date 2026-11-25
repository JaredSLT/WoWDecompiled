
void __fastcall LuaLex_ErrorForCurrentToken(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0x116) {
    LuaLex_SyntaxError_Field4(*(int *)(param_1 + 0x18) + 0x10);
    return;
  }
  if ((0x11c < iVar1) && (iVar1 < 0x11f)) {
    LuaLex_SyntaxError_Field4(**(undefined4 **)(param_1 + 0x3c));
    return;
  }
  uVar2 = luaX_token2str();
  LuaLex_SyntaxError_Field4(uVar2);
  return;
}

