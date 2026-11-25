
void __fastcall luaK_jumponcond_op12_or_test(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  
  if ((*param_2 == 10) &&
     (uVar1 = *(uint *)(*(int *)(*param_1 + 0xc) + param_2[1] * 4), ((byte)uVar1 & 0x3f) == 0x12)) {
    param_3 = (uint)(param_3 == 0);
    uVar1 = uVar1 >> 0xf & 0x1ff;
    param_1[6] = param_1[6] + -1;
  }
  else {
    luaK_exp2anyreg_unless_kind11();
    DecField24_WhenTag11();
    uVar1 = param_2[1];
  }
  luaK_codeABC_then_00810(0xff,uVar1,param_3);
  return;
}

