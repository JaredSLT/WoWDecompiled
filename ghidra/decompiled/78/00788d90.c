
undefined4 * __fastcall CSimpleMessageScrollFrameDisplayNode_Construct(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0081cf1c;
  param_1[3] = 0;
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x138,s_E__build_buildWoW_ENGINE_Source__0087a710,0x279,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    CSimpleFontString_Construct(0,1,1);
    puVar2[0x4d] = 0;
    puVar2[0x4c] = &PTR_FUN_0080131c;
    *puVar2 = &PTR_FUN_0081cef0;
    puVar2[9] = &PTR_FUN_0081cec4;
    puVar2[0x33] = &PTR_FUN_0081cebc;
    puVar2[0x4c] = &PTR_FUN_0081ceb4;
  }
  param_1[2] = puVar2;
  puVar2[0x4d] = puVar2[0x4d] + 1;
  iVar1 = param_1[2];
  *(uint *)(iVar1 + 0x124) = *(uint *)(iVar1 + 0x124) & 0xffffbfff;
  uVar3 = *(uint *)(iVar1 + 0x120) | 0x4000;
  if ((uVar3 != *(uint *)(iVar1 + 0x120)) &&
     (*(uint *)(iVar1 + 0x120) = uVar3, *(int *)(iVar1 + 0xf8) != 0)) {
    CSimpleFontString_RebuildTextBlock();
  }
  return param_1;
}

