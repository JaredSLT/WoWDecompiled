
undefined4 * __thiscall CSimpleEditBox_Construct(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  CSimpleFrame_Construct(param_2);
  param_1[0xc5] = &PTR_FUN_0081c9a0;
  param_1[200] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0xffffffff;
  param_1[0xd0] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0x3f000000;
  param_1[0xdd] = 0;
  param_1[0xc6] = 1;
  param_1[199] = 1;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  *param_1 = &PTR_FUN_0081c910;
  param_1[9] = &PTR_FUN_0081c8e0;
  param_1[0xc5] = &PTR_FUN_0081c8dc;
  param_1[0xd1] = 0x20;
  puVar1 = (undefined1 *)SMem3_AllocThenZeroIfFlag8(0x20,s_E__build_buildWoW_ENGINE_Source__00879a90,0x5d,0);
  param_1[0xcb] = puVar1;
  *puVar1 = 0;
  puVar2 = (undefined4 *)
           SMem3_AllocThenZeroIfFlag8(param_1[0xd1] << 2,s_E__build_buildWoW_ENGINE_Source__00879a90,0x5f,0);
  param_1[0xcc] = puVar2;
  for (uVar4 = param_1[0xd1] & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined1 *)puVar2 = 0;
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x80,s_E__build_buildWoW_ENGINE_Source__00879a90,0x61,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    Vftable811f4c_CtorAfterInitFeCount();
    puVar2[0x1f] = param_1 + 0xc5;
    *puVar2 = &PTR_FUN_0081c8bc;
    puVar2[9] = &PTR_FUN_0081c8b4;
  }
  param_1[0xc9] = puVar2;
  uVar4 = puVar2[0x15] & 0xfffffff9 | 1;
  if ((uVar4 != puVar2[0x15]) || ((puVar2[0xe] & 0x200) == 0)) {
    puVar2[0x15] = uVar4;
    puVar2[0xe] = puVar2[0xe] | 0x202;
  }
  iVar5 = CDataAllocator_Alloc(0,s___AVCSimpleFontString___00846544,0xfffffffe);
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = CSimpleFontString_Construct(param_1,2,1);
  }
  param_1[0xca] = uVar3;
  CSimpleFontString_BindFontParent(param_1[0xc9]);
  CSimpleEditBox_SetMultiLine318(0);
  puVar2 = param_1 + 0xd4;
  param_2 = 3;
  do {
    iVar5 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
    if (iVar5 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = CSimpleTexture_ConstructFullQuad(param_1,2,0);
    }
    *puVar2 = uVar3;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  param_2 = 0xff606060;
  CSimpleFrame_SetSolidCCThreeTimes(&param_2);
  iVar5 = CDataAllocator_Alloc(0,s___AVCSimpleTexture___00846588,0xfffffffe);
  if (iVar5 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = CSimpleTexture_ConstructFullQuad(param_1,3,1);
  }
  param_1[0xda] = iVar5;
  *(undefined4 *)(iVar5 + 0xc4) = 0;
  CScriptRegion_UnlinkIfFieldC8();
  param_2 = 0xffffffff;
  thunk_CSimpleFrame_SetSolidTextureCC(&param_2);
  puVar2 = param_1 + 0xe8;
  iVar5 = 6;
  do {
    *puVar2 = 0;
    puVar2 = puVar2 + 2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  CSimpleFrame_EnableInputBit(0,0xffffffff);
  CSimpleFrame_EnableInputBit(1,0xffffffff);
  CSimpleFrame_EnableInputBit(2,0xffffffff);
  return param_1;
}

