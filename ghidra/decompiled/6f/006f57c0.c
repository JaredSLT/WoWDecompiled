
void Lua_LoadChunkSkipBomThenPcall(undefined4 param_1,undefined4 param_2)

{
  Lua_LoadChunkSkipBom(param_1,param_2);
  Lua_PcallThenInvokeAlert();
  return;
}

