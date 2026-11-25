
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CamPersp_Walk8c0_CallBd780(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 local_f4 [12];
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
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
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar3 = (undefined4 *)WorldFrame_GetCamera();
  local_20 = (float)puVar3[0xf];
  fVar6 = (float10)(**(code **)*puVar3)();
  local_24 = (float)fVar6;
  local_28 = puVar3[0x11];
  local_68 = 0x3f800000;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0x3f800000;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0x3f800000;
  thunk_CGxDevice_CopyMatrixF50();
  local_a8 = 0x3f800000;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0x3f800000;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0x3f800000;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0x3f800000;
  Mat44_StorePerspectiveOrError57(local_24,local_28,local_20 - _DAT_008101b0,_DAT_00c7b49c);
  CGxDevice_ForwardArgAt70();
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  thunk_CGxDevice_ReadViewportFloats(&local_c,&local_18,&local_8,&local_14);
  CGxDevice_StoreViewportIfChangedClamped(local_10,local_1c,local_c,local_18,DAT_0080febc - _DAT_0080fec4,DAT_0080febc);
  local_e8 = 0x3f800000;
  local_e4 = 0;
  local_e0 = 0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = 0x3f800000;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = 0x3f800000;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0x3f800000;
  C3Vector_StoreXYZ(-DAT_00c7cf20,-DAT_00c7cf24,-DAT_00c7cf28);
  Mat44_AddTransformedOffset(local_f4);
  thunk_GxMatrixRecord_PushThenCopy16();
  if (((DAT_00c7cad4 & 1) != 0) || (uVar5 = DAT_00c7cad4, DAT_00c7cad4 == 0)) {
    uVar5 = 0;
  }
  while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
    uVar2 = *(uint *)(DAT_00c7cacc + 4 + uVar5);
    piVar1 = (int *)(uVar5 + 0x8c0);
    if (*(int *)(uVar5 + 0x8c0) != 0) {
      piVar4 = (int *)Code_558bec8b_13(0xffffffff);
      *piVar4 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar5 + 0x8c4);
      *piVar1 = 0;
      *(undefined4 *)(uVar5 + 0x8c4) = 0;
    }
    uVar5 = uVar2;
    if ((DAT_00c7b2a4 & 0x4000000) != 0) {
      TerrainGrid_RecordDayNightUpload16x16();
    }
  }
  thunk_thunk_GxMatrixRecord_PopIndex();
  CGxDevice_StoreViewportIfChangedClamped(local_10,local_1c,local_c,local_18,local_8,local_14);
  CGxDevice_ForwardArgAt70();
  return;
}

