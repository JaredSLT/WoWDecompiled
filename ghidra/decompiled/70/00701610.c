
void __fastcall luaK_posfix_concat5_and0c_or0d(int *param_1,int param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  if (param_2 == 5) {
    luaK_exp2val();
    if ((*param_4 == 10) &&
       (((byte)*(undefined4 *)(*(int *)(*param_1 + 0xc) + param_4[1] * 4) & 0x3f) == 0x13)) {
      piVar5 = (int *)DecField24_WhenTag11();
      puVar1 = (uint *)(*(int *)(*param_1 + 0xc) + param_4[1] * 4);
      uVar2 = *puVar1;
      *puVar1 = (piVar5[1] << 0xf ^ uVar2) & 0xff8000 ^ uVar2;
      *piVar5 = *param_4;
      piVar5[1] = param_4[1];
      return;
    }
    luaK_exp2nextreg();
    DecField24_WhenTag11();
    DecField24_WhenTag11();
    iVar6 = luaK_code_LsField8(0,param_3[1],param_4[1]);
    param_3[1] = iVar6;
    *param_3 = 10;
    return;
  }
  if (param_2 == 0xc) {
    luaK_DischargeTag_CodeOrSetcall();
    luaK_ConcatJump_FixjumpTail_OrStore(param_4[4]);
    *param_3 = *param_4;
    param_3[1] = param_4[1];
    param_3[2] = param_4[2];
    param_3[3] = param_4[3];
    return;
  }
  if (param_2 != 0xd) {
    uVar3 = luaK_exp2RK_Plus250();
    luaK_exp2RK_Plus250();
    DecField24_WhenTag11();
    uVar4 = DecField24_WhenTag11();
    luaK_codearith_lt5_or_compjmp(param_2,uVar3,uVar4);
    return;
  }
  luaK_DischargeTag_CodeOrSetcall();
  luaK_ConcatJump_FixjumpTail_OrStore(param_4[3]);
  *param_3 = *param_4;
  param_3[1] = param_4[1];
  param_3[2] = param_4[2];
  param_3[4] = param_4[4];
  return;
}

