
void __fastcall Lua_StrbufAddlstring(int *param_1,undefined1 *param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    if (param_1 + 0x83 <= (int *)*param_1) {
      Lua_StrbufFlushConcatReturnBase();
    }
    *(undefined1 *)*param_1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = *param_1 + 1;
  }
  return;
}

