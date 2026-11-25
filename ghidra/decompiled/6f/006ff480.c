
void __fastcall luaX_syntaxerror(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_54 [80];
  
  uVar1 = *(undefined4 *)(param_1 + 0x34);
  luaO_chunkid(0x50);
  luaO_pushfstring(uVar1,s__s__d___s_near___s__0087217c,local_54,param_4,param_2,param_3);
  luaD_throw();
  return;
}

