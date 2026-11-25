
void __fastcall luaG_addinfo_sds(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_44 [60];
  undefined4 local_8;
  
  if ((*(byte *)(*(int *)(param_1 + 0x14) + 8) & 1) == 0) {
    local_8 = param_2;
    uVar1 = ldebug_currentline();
    uVar2 = 0x3c;
    luaG_ciProto(0x3c);
    luaO_chunkid(uVar2);
    luaO_pushfstring(param_1,s__s__d___s_00871cb8,local_44,uVar1,local_8);
  }
  return;
}

