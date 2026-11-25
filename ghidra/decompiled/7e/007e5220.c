
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 __fastcall ScreenQuad_CoverageFraction(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  undefined4 local_1b4 [12];
  undefined1 local_184 [8];
  undefined4 local_17c [16];
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_120;
  undefined1 local_f4 [16];
  undefined4 local_e4 [6];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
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
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;
  float local_30;
  ushort auStack_28 [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  short local_c [2];
  uint local_8;
  
  local_8 = 0;
  iVar1 = CGxDevice_VtableD8IfBothPtrs();
  if (iVar1 == 0) {
    local_8 = *(uint *)(param_1 + 0x6c);
  }
  *(uint *)(param_1 + 0x6c) = local_8;
  thunk_DwordStack18_PushStored8();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  EGxRenderState_RecordDwordSlot8OrErr57();
  CGxDevice_VtableCcIfPtr();
  puVar2 = local_17c;
  iVar1 = 6;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = &local_134;
  iVar1 = 6;
  do {
    puVar2[-2] = 0;
    puVar2[-1] = 0;
    *puVar2 = 0;
    puVar2 = puVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = local_1b4;
  iVar1 = 6;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2 = puVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  puVar2 = local_e4;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  Scale6VertsByField14Store4(local_184,local_1b4,local_e4,local_f4,local_c,auStack_28);
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  thunk_CGxDevice_ReadViewportFloats(&local_14,&local_20,&local_10,&local_1c);
  CGxDevice_StoreViewportIfChangedClamped(local_18,local_24,local_14,local_20,_DAT_007ff9d8 - _DAT_0080fec4,0x3f800000);
  local_80 = 0x3f800000;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0x3f800000;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0x3f800000;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  iVar1 = WorldFrame_FillDayNight_Ptr();
  local_8c = local_78;
  local_88 = local_68;
  local_cc = 0x3f800000;
  local_84 = local_58;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0x3f800000;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0x3f800000;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0x3f800000;
  BuildOrthonormalFrameFromVec3();
  C3Vector_StoreXYZ(*(float *)(param_1 + 0xc) - *(float *)(iVar1 + 0x18),
               *(float *)(param_1 + 0x10) - *(float *)(iVar1 + 0x1c),
               *(float *)(param_1 + 0x14) - *(float *)(iVar1 + 0x20));
  local_9c = local_3c;
  local_98 = local_38;
  local_94 = local_34;
  thunk_thunk_GxMatrixRecord_PushCopySlot();
  thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
  TheProduct(&local_80);
  CGxDevice_ForwardArgAt74();
  CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,local_e4,4,0,0,0,0);
  CGxDevice_ResizeThenDefaultWHStore27ec();
  local_34 = CONCAT22(local_34._2_2_,local_c[0] + -1);
  local_40 = 4;
  local_3c = 0;
  local_38 = (uint)auStack_28[0];
  thunk_CEffect_FillCch65_Forward3();
  CGxDevice_ProjectPointsToViewport(&local_13c);
  local_30 = ABS(local_130 - local_13c) * ABS(local_120 - local_138);
  thunk_thunk_GxMatrixRecord_PopIndex();
  CGxDevice_ForwardArgAt74();
  CGxDevice_StoreViewportIfChangedClamped(local_18,local_24,local_14,local_20,local_10,local_1c);
  thunk_CGxDevice_PopStateIdStack18();
  CGxDevice_VtableD0IfPtr();
  if (*(int *)(param_1 + 0x38) != 0) {
    fVar3 = (float10)DAT_007ffd74;
    *(undefined4 *)(param_1 + 0x38) = 0;
    return fVar3;
  }
  fVar3 = (float10)DAT_007ffd74;
  if (_DAT_007ff9d8 < local_30) {
    fVar3 = (float10)local_8 / (float10)local_30;
    if ((float10)_DAT_007ff9d8 < fVar3) {
      fVar3 = (float10)_DAT_007ff9d8;
    }
  }
  return fVar3;
}

