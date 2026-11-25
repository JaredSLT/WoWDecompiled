
undefined4 * __thiscall Login_Construct(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 0;
  param_1[2] = 0xffffffff;
  param_1[0x14] = 0;
  *(undefined1 *)((int)param_1 + 0x1ad) = 0;
  param_1[0x7c] = param_2;
  *param_1 = &PTR_FUN_0080a5d4;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x224,s_E__build_buildWoW_WoW_Source_Wow_0085e004,0x20a,0);
  if (iVar1 != 0) {
    uVar2 = GruntLogon_Construct(param_1);
    param_1[0x7b] = uVar2;
    return param_1;
  }
  param_1[0x7b] = 0;
  return param_1;
}

