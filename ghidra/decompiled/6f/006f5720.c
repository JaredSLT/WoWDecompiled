
int __fastcall Lua_PcallThenInvokeAlert(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    param_2 = Lua_lua_pcall(0xffffffff,0);
  }
  Lua_Invoke_ALERT();
  return param_2;
}

