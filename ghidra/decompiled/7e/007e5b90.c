
void __fastcall WorldFrame_DrawDayNight_ClipThenStreams(float *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_13c [8];
  undefined4 local_134 [16];
  undefined4 local_f4 [12];
  undefined4 local_c4 [6];
  undefined1 local_ac [16];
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined4 local_10;
  ushort local_c [2];
  int local_8;
  
  puVar1 = local_134;
  iVar2 = 6;
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = local_f4;
  iVar2 = 6;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = local_c4;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  Scale6VertsByField14Store4(local_13c,local_f4,local_c4,local_ac,&local_8,local_c);
  DAT_00ce9b80_ClipSpanWriteParam6(local_13c,local_f4,local_c4,local_ac,&local_8,local_c);
  if (local_8 != 0) {
    thunk_DwordStack18_PushStored8();
    local_5c = 0x3f800000;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0x3f800000;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0x3f800000;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0x3f800000;
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    iVar2 = WorldFrame_FillDayNight_Ptr();
    local_18 = local_54;
    local_14 = local_44;
    local_10 = local_34;
    local_9c = 0x3f800000;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0x3f800000;
    local_84 = 0;
    local_80 = 0;
    local_7c = 0;
    local_78 = 0;
    local_74 = 0x3f800000;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0x3f800000;
    BuildOrthonormalFrameFromVec3();
    C3Vector_StoreXYZ(*param_1 - *(float *)(iVar2 + 0x18),param_1[1] - *(float *)(iVar2 + 0x1c),
                 param_1[2] - *(float *)(iVar2 + 0x20));
    local_68 = local_14;
    local_6c = local_18;
    local_64 = local_10;
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
    TheProduct(&local_5c);
    CGxDevice_ForwardArgAt74();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_CopyFiveStreamsThenLoadDecl(0xc,0,0,local_c4,4,local_f4,8,0,0);
    CGxDevice_ResizeThenDefaultWHStore27ec();
    local_10 = CONCAT22(local_10._2_2_,(short)local_8 + -1);
    local_1c = 4;
    local_18 = 0;
    local_14 = (uint)local_c[0];
    thunk_CEffect_FillCch65_Forward3();
    thunk_thunk_GxMatrixRecord_PopIndex();
    CGxDevice_ForwardArgAt74();
    thunk_CGxDevice_PopStateIdStack18();
    ArrayRelease_CallFnN(local_13c,0xc,6,RetOnly_58);
  }
  return;
}

