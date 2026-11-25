
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

void __fastcall GlowPass(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 local_f8 [8];
  undefined4 local_d8 [8];
  undefined4 local_b8 [8];
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 uStack_28;
  undefined4 *local_24;
  undefined4 *local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10;
  byte local_9;
  float local_8;
  
  puVar2 = local_f8;
  iVar4 = 4;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = local_d8;
  iVar4 = 4;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = local_b8;
  iVar4 = 4;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FFX_PushOrthoFromFieldC10();
  FFX_QuadDefaultWH8();
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 4) + 4,&DAT_00ce8ab8,local_b8,*(undefined1 *)(param_1 + 0x2c));
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  local_98 = 0x3f800000;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0x3f800000;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0x3f800000;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0x3f800000;
  uVar3 = thunk_ServerLink_TruncTickOrTsc();
  local_38 = 0;
  local_2c = uVar3 % DAT_00ce89c8;
  local_40 = (float)(uVar3 % DAT_00ce89c4) / (float)(int)DAT_00ce89c4;
  uStack_28 = 0;
  local_3c = (float)local_2c / (float)(int)DAT_00ce89c8;
  Mat44_AddTransformedOffset(&local_40);
  local_48 = (float)*(int *)(*(int *)(param_1 + 0x24) + 0x10) * _DAT_00ce89c0 * _DAT_0080a1f0;
  local_44 = 0x3f800000;
  local_4c = (float)*(int *)(*(int *)(param_1 + 0x24) + 0xc) * _DAT_00ce89bc * _DAT_0080a1f0;
  Mat44_ScaleBasisByVec(&local_4c);
  local_30 = 0;
  local_2c = 0;
  uStack_28 = 0x3f800000;
  Mat4_ApplyAxisAngleProduct(0x3e32b8c3,&local_30,1);
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 8) + 4,&DAT_00ce8ab8,local_f8,*(undefined1 *)(param_1 + 0x2c));
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  CGxDevice_BuildQuadPosAndUv(*(int *)(param_1 + 0xc) + 4,&DAT_00ce8ab8,local_d8,*(undefined1 *)(param_1 + 0x2c));
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  iVar4 = WorldFrame_FillDayNight_Ptr();
  uVar6 = 0x90;
  local_8 = *(float *)(iVar4 + 0x110) * _DAT_007ffe58 + _DAT_008029cc;
  uVar3 = (uint)local_8 >> 0xe;
  uVar5 = TheActivePlayerGetter();
  iVar4 = TheTypedLookup(uVar5,uVar6);
  bVar1 = *(byte *)(*(int *)(iVar4 + 0xe68) + 0x1d);
  if (99 < bVar1) {
    bVar1 = 100;
  }
  local_8 = (float)bVar1 * _DAT_008114b0 + _DAT_008029cc;
  local_9 = (byte)((uint)local_8 >> 0xe);
  iVar4 = Gfx_ReadClassStoreMate();
  bVar1 = -(iVar4 != 0xf) & 0x54;
  if (bVar1 < local_9) {
    bVar1 = local_9;
  }
  local_34 = (uint)bVar1;
  local_34 = (((uVar3 & 0xff) << 8 | local_34) << 8 | local_34) << 8 | local_34;
  uStack_28 = thunk_GxPoolSlot_ResizeStoreDims(4);
  local_24 = (undefined4 *)CGxDevice_CallVfuncA8();
  puVar2 = local_24 + 4;
  local_20 = &DAT_00ce8ab8;
  iVar4 = 0;
  local_8 = 5.60519e-45;
  do {
    *local_24 = *local_20;
    local_24[1] = local_20[1];
    local_24[2] = local_20[2];
    puVar2[-1] = local_34;
    local_58 = *(undefined4 *)((int)local_b8 + iVar4);
    local_54 = *(undefined4 *)((int)local_b8 + iVar4 + 4);
    local_50 = 0;
    TransformOfAPoint(&local_98);
    *puVar2 = local_18;
    puVar2[1] = local_14;
    puVar2[2] = *(undefined4 *)((int)local_f8 + iVar4);
    puVar2[3] = *(undefined4 *)((int)local_f8 + iVar4 + 4);
    puVar2[4] = *(undefined4 *)((int)local_d8 + iVar4);
    puVar2[5] = *(undefined4 *)((int)local_d8 + iVar4 + 4);
    local_24 = local_24 + 10;
    iVar4 = iVar4 + 8;
    puVar2 = puVar2 + 10;
    local_8 = (float)((int)local_8 + -1);
    local_20 = local_20 + 3;
  } while (local_8 != 0.0);
  CGxDevice_VtableAcThenSetByte1c();
  thunk_CGxDevice_StoreDeclRecordsDirty(5);
  thunk_CGxDevice_MergeMaskInvalidateDecl();
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  if (DAT_00ce89f8 == '\0') {
    local_10 = _DAT_0081147c * *(float *)(*(int *)(param_1 + 8) + 0x18);
    local_1c = _DAT_0081147c * *(float *)(*(int *)(param_1 + 8) + 0x14);
    local_18 = 0;
    local_14 = 0;
    GxTerrain_SetFlagIfDeviceAndLayer(&local_1c);
    local_10 = _DAT_0081147c * *(float *)(*(int *)(param_1 + 0xc) + 0x18) * _DAT_008029b0;
    local_1c = _DAT_0081147c * *(float *)(*(int *)(param_1 + 0xc) + 0x14) * _DAT_008029b0;
  }
  else {
    local_1c = _DAT_0081147c;
    local_18 = 0;
    local_14 = 0;
    local_10 = _DAT_0081147c;
    GxTerrain_SetFlagIfDeviceAndLayer(&local_1c);
    local_1c = _DAT_0081147c * _DAT_008029b0;
    local_10 = local_1c;
  }
  local_14 = 0;
  local_18 = 0;
  GxTerrain_SetFlagIfDeviceAndLayer(&local_1c);
  thunk_CEffect_FillCch65_Forward3();
  FFX_PopRestoreViewport01();
  return;
}

