
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall WorldFrame_Construct(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  CSimpleFrame_Construct(param_2);
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[0xc5] = 0;
  puVar2 = param_1 + 0xc6;
  *puVar2 = puVar2;
  param_1[199] = (uint)puVar2 | 1;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[200] = 0;
  puVar2 = param_1 + 0xc9;
  *puVar2 = puVar2;
  param_1[0xca] = (uint)puVar2 | 1;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  puVar2 = param_1 + 0xcc;
  *puVar2 = puVar2;
  param_1[0xcb] = 0;
  param_1[0xcd] = (uint)puVar2 | 1;
  param_1[0xce] = 1;
  param_1[0xcf] = 1;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  C3Vector_StoreXYZ(0,0,0);
  param_1[0xdb] = 0;
  SegmentCount_Splat3(0);
  SegmentCount_Splat3(0);
  param_1[0xe3] = param_1[0xe3] & 0xfffffffd | 1;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0x3f800000;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0x3f800000;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0x3f800000;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0xf9] = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0x3f800000;
  param_1[0xfc] = 0;
  *param_1 = &PTR_FUN_008043e8;
  param_1[9] = &PTR_FUN_008043b8;
  DAT_00b4b2bc = param_1;
  CSimpleFrame_SetStrataC0(0);
  CSimpleFrame_EnableInputBit(1,0xffffffff);
  CSimpleFrame_EnableInputBit(2,0xffffffff);
  CSimpleFrame_EnableInputBit(3,0xffffffff);
  puVar2 = param_1 + 0xfe;
  for (iVar3 = 0x1870; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar3 = SMem3_AllocThenZeroIfFlag8(0x268,s_E__build_buildWoW_WoW_Source_Ui__0083dc98,0x36f,0);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = CameraClip_Construct();
  }
  param_1[0x196e] = uVar1;
  _DAT_00b4b2dc = CVar_find_or_insert(0,&DAT_0083dd90,0,5,0,0);
  _DAT_00b4b370 = CVar_find_or_insert(0,&DAT_0083dd90,0,5,0,0);
  DAT_00b4b2b4 = StormHashC4edb0_FindEqualName();
  _DAT_00b4b34c = CVar_find_or_insert(0,&DAT_00835c9c,0,5,0,0);
  WorldFrame_Set338(5);
  TSLink_InitSelfSentinelPlus4();
  TSLink_InitSelfSentinelPlus4();
  uVar4 = 0;
  do {
    puVar2 = (undefined4 *)CGxDevice_PackFlagsClampAc(3,0,0,0,0,0,1,0);
    uVar1 = Texture_LoadTgaOrBlp(*puVar2,1,0);
    *(undefined4 *)((int)&DAT_00b4b344 + uVar4) = uVar1;
    SysMessage_FlushStatus();
    uVar4 = uVar4 + 4;
  } while (uVar4 < 8);
  CVar_Register_showsmartrects();
  FFX_Init_ffxRectangle_gxMultisample();
  iVar3 = SMem3_AllocThenZeroIfFlag8(0x28,s_E__build_buildWoW_WoW_Source_Ui__0083dc98,0x3a8,0);
  if (iVar3 == 0) {
    DAT_00b4b350 = 0;
  }
  else {
    DAT_00b4b350 = ffxGlow();
  }
  iVar3 = SMem3_AllocThenZeroIfFlag8(0x18,s_E__build_buildWoW_WoW_Source_Ui__0083dc98,0x3a9,0);
  if (iVar3 == 0) {
    DAT_00b4b39c = 0;
  }
  else {
    DAT_00b4b39c = ffxDeath();
  }
  uVar1 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  iVar3 = TheTypedLookup(uVar5,uVar1);
  if (iVar3 != 0) {
    WorldFrame_SwapGhostDword();
  }
  CStatus_Dtor_UnlinkList();
  return param_1;
}

