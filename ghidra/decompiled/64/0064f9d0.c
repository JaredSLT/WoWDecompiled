
void __fastcall SCmd_CopyStringArg(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  uVar1 = SStr_Len(param_2);
  *param_3 = uVar1;
  if (*(int *)(param_1 + 0x3c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x3c),s_E__build_buildWoW_Storm_Source_S_008664d8,0x8b,0);
  }
  uVar4 = 0;
  uVar1 = 0x8c;
  pcVar3 = s_E__build_buildWoW_Storm_Source_S_008664d8;
  iVar2 = SStr_Len(param_2);
  uVar1 = SMem3_AllocThenZeroIfFlag8(iVar2 + 1,pcVar3,uVar1,uVar4);
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  SStr_CopyCapped(uVar1,param_2,0x7fffffff);
  if (*(int *)(param_1 + 0x2c) != 0) {
    SStr_CopyCapped(*(int *)(param_1 + 0x2c),param_2,*(undefined4 *)(param_1 + 0x30));
  }
  return;
}

