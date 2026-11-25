
void __thiscall LuaLex_SyntaxError_EosOrField3c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 == 0x11f) {
    uVar1 = luaX_token2str();
    LuaLex_SyntaxError_Field4(uVar1);
    return;
  }
  LuaLex_SyntaxError_Field4(**(undefined4 **)(param_1 + 0x3c));
  return;
}

