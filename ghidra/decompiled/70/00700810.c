
undefined4 __fastcall luaK_jump(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  uVar2 = luaK_code_LsField8_39(0,0x1fffe);
  luaK_ConcatJump_FixjumpTail_OrStore(uVar1);
  return uVar2;
}

