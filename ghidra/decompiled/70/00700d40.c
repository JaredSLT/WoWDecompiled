
void __fastcall luaK_exp2reg(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_c;
  
  luaK_discharge2reg(param_3);
  if (*param_2 == 9) {
    luaK_ConcatJump_FixjumpTail_OrStore(param_2[1]);
  }
  if (param_2[3] == param_2[4]) goto LAB_00700e13;
  uVar3 = 0xffffffff;
  local_c = 0xffffffff;
  iVar1 = luaK_JumpList_Op18ArgMatch_Return0(1);
  if (iVar1 == 0) {
    iVar1 = luaK_JumpList_Op18ArgMatch_Return0(0);
    if (iVar1 != 0) goto LAB_00700d97;
  }
  else {
LAB_00700d97:
    if (*param_2 != 9) {
      luaK_jump();
    }
    uVar3 = luaK_CodeAfterGetLabel(0,1);
    local_c = luaK_CodeAfterGetLabel(1,0);
    luaK_patchtohere();
  }
  uVar2 = luaK_getlabel();
  luaK_WalkJumps_Op18_StoreByte24_Fixjump(uVar3,0xff,uVar2,param_3,uVar3);
  luaK_WalkJumps_Op18_StoreByte24_Fixjump(uVar2,param_3,local_c,0xff,local_c);
LAB_00700e13:
  param_2[3] = -1;
  param_2[4] = -1;
  param_2[1] = param_3;
  *param_2 = 0xb;
  return;
}

