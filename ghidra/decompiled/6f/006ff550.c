
undefined4 __fastcall luaX_token2str(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x101) {
    uVar1 = luaO_pushfstring(*(undefined4 *)(param_1 + 0x34),&DAT_00866a84,param_2);
    return uVar1;
  }
  return *(undefined4 *)(&DAT_00811964 + param_2 * 4);
}

