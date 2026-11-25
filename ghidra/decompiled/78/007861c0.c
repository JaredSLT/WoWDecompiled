
undefined4 * __fastcall CSimpleMessageFrame_ConstructLine(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x1c,s_E__build_buildWoW_ENGINE_Source__0087a64c,0x22,0);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = CSimpleMessageFrame_NewFontProxy();
  }
  param_1[2] = iVar1;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

