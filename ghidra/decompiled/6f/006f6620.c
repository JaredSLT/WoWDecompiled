
int __fastcall luaD_pcall_Alt(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_8;
  
  uVar1 = *(undefined1 *)(param_1 + 0x31);
  local_8 = param_2;
  iVar2 = luaD_rawrunprotected(&local_8);
  if (iVar2 != 0) {
    *(undefined4 **)(param_1 + 0x14) = *(undefined4 **)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_1 + 0x28);
    *(undefined2 *)(param_1 + 0x2e) = 0;
    luaF_close();
    luaD_seterrorobj(*(undefined4 *)(param_1 + 0xc));
    *(undefined1 *)(param_1 + 0x31) = uVar1;
    luaD_SetStackLast_ShrinkCI();
  }
  return iVar2;
}

