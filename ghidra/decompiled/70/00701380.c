
void __fastcall luaK_goiffalse_kinds_1_2_3_9(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  luaK_DischargeTag_CodeOrSetcall();
  switch(*param_2) {
  case 1:
  case 3:
    luaK_ConcatJump_FixjumpTail_OrStore(0xffffffff);
    return;
  case 2:
    uVar1 = luaK_jump();
    luaK_ConcatJump_FixjumpTail_OrStore(uVar1);
    return;
  default:
    uVar1 = luaK_jumponcond_op12_or_test(1);
    luaK_ConcatJump_FixjumpTail_OrStore(uVar1);
    return;
  case 9:
    luaK_ConcatJump_FixjumpTail_OrStore(param_2[1]);
    return;
  }
}

