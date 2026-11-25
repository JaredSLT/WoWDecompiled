
void __fastcall SSignature_AllocContext(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SMem3_AllocThenZeroIfFlag8(0x78,&PTR_FUN_0082e200,0xffffffff,0);
  *param_1 = (int)piVar1;
  *piVar1 = param_2;
  *(undefined4 *)(*param_1 + 4) = param_3;
  *(undefined4 *)(*param_1 + 8) = 0;
  *(int *)(*param_1 + 0xc) = param_2 + 4;
  uVar2 = SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(*param_1 + 0xc),s_E__build_buildWoW_Storm_Source_S_00867804,
                       0x55,8);
  *(undefined4 *)(*param_1 + 0x10) = uVar2;
  SSignature_InitSha1State();
  return;
}

