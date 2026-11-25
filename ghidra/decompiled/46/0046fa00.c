
undefined4 __fastcall CSimpleModelFFX_New(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x3dc,s_>E__build_buildWoW_WoW_Source_Gl_008380b7 + 1,0x17,0);
  if (iVar1 != 0) {
    uVar2 = CSimpleModelFFX_Construct(param_1);
    return uVar2;
  }
  return 0;
}

