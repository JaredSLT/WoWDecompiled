
int __fastcall CSimpleFont_Construct(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar1 = SMem3_AllocThenZeroIfFlag8(0x7c,s_E__build_buildWoW_ENGINE_Source__0087a454,0x13,0);
  if (iVar1 != 0) {
    uVar2 = Vftable811f4c_CtorAfterInitFeCount();
    *(undefined4 *)(param_1 + 0x18) = uVar2;
    return param_1;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}

