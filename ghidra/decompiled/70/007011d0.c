
void __fastcall luaK_goiftrue_kinds_2_3_4_9(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  luaK_DischargeTag_CodeOrSetcall();
  switch(*param_2) {
  case 2:
  case 4:
    luaK_ConcatJump_FixjumpTail_OrStore(0xffffffff);
    return;
  case 3:
    uVar1 = luaK_jump();
    luaK_ConcatJump_FixjumpTail_OrStore(uVar1);
    return;
  default:
    uVar1 = luaK_jumponcond_op12_or_test(0);
    luaK_ConcatJump_FixjumpTail_OrStore(uVar1);
    return;
  case 9:
    luaK_invert_jump_byte();
    luaK_ConcatJump_FixjumpTail_OrStore(param_2[1]);
    return;
  }
}

