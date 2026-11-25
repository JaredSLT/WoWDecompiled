
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Trail_DrawIfField1cBit2(float *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (((uint)param_1[0x1c] & 2) != 0) {
    if ((code *)param_1[0x1a] != (code *)0x0) {
      local_10 = *param_1;
      local_c = param_1[1];
      local_8 = param_1[2];
      local_1c = param_1[3];
      local_18 = param_1[4];
      local_14 = param_1[5];
      (*(code *)param_1[0x1a])(&local_10,&local_1c);
      *param_1 = local_10;
      param_1[1] = local_c;
      param_1[2] = local_8;
      param_1[3] = local_1c;
      param_1[4] = local_18;
      param_1[5] = local_14;
      param_1[0x1c] = (float)((uint)param_1[0x1c] | 1);
    }
    if ((DAT_00cf57a8 & 1) == 0) {
      DAT_00cf57a8 = DAT_00cf57a8 | 1;
      _DAT_00cf5768 = 0x3f800000;
      _DAT_00cf576c = 0;
      _DAT_00cf5770 = 0;
      _DAT_00cf5774 = 0;
      _DAT_00cf5778 = 0;
      _DAT_00cf577c = 0x3f800000;
      _DAT_00cf5780 = 0;
      _DAT_00cf5784 = 0;
      _DAT_00cf5788 = 0;
      _DAT_00cf578c = 0;
      _DAT_00cf5790 = 0x3f800000;
      _DAT_00cf5794 = 0;
      _DAT_00cf5798 = 0;
      _DAT_00cf579c = 0;
      _DAT_00cf57a0 = 0;
      _DAT_00cf57a4 = 0x3f800000;
      Crt_AtexitMapOnexitResult(RetOnly_602);
    }
    if ((DAT_00cf57a8 & 2) == 0) {
      DAT_00cf57a8 = DAT_00cf57a8 | 2;
      _DAT_00cf57c0 = 0x3f800000;
      _DAT_00cf57c4 = 0;
      _DAT_00cf57c8 = 0;
      _DAT_00cf57cc = 0;
      _DAT_00cf57d0 = 0;
      _DAT_00cf57d4 = 0x3f800000;
      _DAT_00cf57d8 = 0;
      _DAT_00cf57dc = 0;
      _DAT_00cf57e0 = 0;
      _DAT_00cf57e4 = 0;
      _DAT_00cf57e8 = 0x3f800000;
      _DAT_00cf57ec = 0;
      _DAT_00cf57f0 = 0;
      _DAT_00cf57f4 = 0;
      _DAT_00cf57f8 = 0;
      _DAT_00cf57fc = 0x3f800000;
      Crt_AtexitMapOnexitResult(RetOnly_601);
    }
    if ((DAT_00cf57a8 & 4) == 0) {
      DAT_00cf57a8 = DAT_00cf57a8 | 4;
      DAT_00cf5800 = 0x3f800000;
      DAT_00cf5804 = 0;
      DAT_00cf5808 = 0;
      DAT_00cf580c = 0;
      _DAT_00cf5810 = 0;
      _DAT_00cf5814 = 0x3f800000;
      _DAT_00cf5818 = 0;
      _DAT_00cf581c = 0;
      _DAT_00cf5820 = 0;
      _DAT_00cf5824 = 0;
      _DAT_00cf5828 = 0x3f800000;
      _DAT_00cf582c = 0;
      _DAT_00cf5830 = 0;
      _DAT_00cf5834 = 0;
      _DAT_00cf5838 = 0;
      _DAT_00cf583c = 0x3f800000;
      Crt_AtexitMapOnexitResult(RetOnly_600);
    }
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
    CGxDevice_ForwardArgAt74();
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    thunk_thunk_GxMatrixRecord_WriteIdentityIfClear();
    thunk_thunk_GxMatrixRecord_PushCopySlot();
    C3Vector_StoreXYZ(-*param_3,-param_3[1],-param_3[2]);
    puVar3 = (undefined4 *)TheProduct(&DAT_00cf57c0);
    puVar6 = &DAT_00cf5800;
    iVar7 = 8;
    do {
      *puVar6 = *puVar3;
      puVar6[1] = puVar3[1];
      puVar6 = puVar6 + 2;
      puVar3 = puVar3 + 2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    fVar1 = param_1[0xd];
    pfVar4 = (float *)param_1[0x11];
    *pfVar4 = *pfVar4 * DAT_007ffd74;
    pfVar4[1] = pfVar4[1] * DAT_007ffd74;
    pfVar4[2] = pfVar4[2] * DAT_007ffd74;
    fVar2 = param_1[0x11];
    *(float *)((int)fVar2 + 0xc) = *(float *)((int)fVar2 + 0xc) * DAT_007ffd74;
    *(float *)((int)fVar2 + 0x10) = *(float *)((int)fVar2 + 0x10) * DAT_007ffd74;
    *(float *)((int)fVar2 + 0x14) = *(float *)((int)fVar2 + 0x14) * DAT_007ffd74;
    pfVar4 = (float *)TransformOfAPoint(&DAT_00cf5800);
    local_1c = *pfVar4;
    local_18 = pfVar4[1];
    local_14 = pfVar4[2];
    uVar5 = 0;
    if ((int)fVar1 * 2 != 2) {
      iVar7 = 0x18;
      do {
        uVar5 = uVar5 + 2;
        TransformOfAPoint(&DAT_00cf5800);
        C3Vector_StoreXYZ(local_10 - local_1c,local_c - local_18,local_8 - local_14);
        local_28 = -local_3c;
        local_20 = 0.0;
        local_24 = local_40;
        fVar8 = (float10)Code_d94108d9();
        if ((float10)_DAT_00801360 < SQRT(fVar8)) {
          fVar8 = (float10)_DAT_007ff9d8 / SQRT(fVar8);
          local_28 = (float)((float10)local_28 * fVar8);
          local_24 = (float)((float10)local_40 * fVar8);
          local_20 = (float)((float10)0.0 * fVar8);
        }
        fVar2 = param_1[7];
        C3Vector_StoreXYZ(local_28 * fVar2,local_24 * fVar2,local_20 * fVar2);
        C3Vector_StoreXYZ(local_c4 + local_1c,local_c0 + local_18,local_bc + local_14);
        C3Vector_StoreXYZ(local_94 * _DAT_007ffa24,local_90 * _DAT_007ffa24,local_8c * _DAT_007ffa24);
        pfVar4 = (float *)(iVar7 + -0x18 + (int)param_1[0x11]);
        *pfVar4 = local_ac + *(float *)(iVar7 + -0x18 + (int)param_1[0x11]);
        pfVar4[1] = local_a8 + pfVar4[1];
        pfVar4[2] = local_a4 + pfVar4[2];
        fVar2 = param_1[7];
        C3Vector_StoreXYZ(fVar2 * local_28,local_24 * fVar2,local_20 * fVar2);
        C3Vector_StoreXYZ(local_1c - local_a0,local_18 - local_9c,local_14 - local_98);
        C3Vector_StoreXYZ(local_70 * _DAT_007ffa24,local_6c * _DAT_007ffa24,local_68 * _DAT_007ffa24);
        pfVar4 = (float *)(iVar7 + -0xc + (int)param_1[0x11]);
        *pfVar4 = local_4c + *(float *)(iVar7 + -0xc + (int)param_1[0x11]);
        pfVar4[1] = local_48 + pfVar4[1];
        pfVar4[2] = local_44 + pfVar4[2];
        fVar2 = param_1[7];
        C3Vector_StoreXYZ(fVar2 * local_28,local_24 * fVar2,local_20 * fVar2);
        C3Vector_StoreXYZ(local_88 + local_10,local_84 + local_c,local_80 + local_8);
        C3Vector_StoreXYZ(local_b8 * _DAT_007ffa24,local_b4 * _DAT_007ffa24,local_b0 * _DAT_007ffa24);
        puVar3 = (undefined4 *)((int)param_1[0x11] + iVar7);
        *puVar3 = local_58;
        puVar3[1] = local_54;
        puVar3[2] = local_50;
        fVar2 = param_1[7];
        C3Vector_StoreXYZ(fVar2 * local_28,local_24 * fVar2,local_20 * fVar2);
        C3Vector_StoreXYZ(local_10 - local_64,local_c - local_60,local_8 - local_5c);
        C3Vector_StoreXYZ(local_7c * _DAT_007ffa24,local_78 * _DAT_007ffa24,local_74 * _DAT_007ffa24);
        puVar3 = (undefined4 *)(iVar7 + 0xc + (int)param_1[0x11]);
        *puVar3 = local_34;
        puVar3[1] = local_30;
        puVar3[2] = local_2c;
        local_1c = local_10;
        local_18 = local_c;
        iVar7 = iVar7 + 0x18;
        local_14 = local_8;
      } while (uVar5 < (int)fVar1 * 2 - 2U);
    }
    fVar2 = param_1[0x11];
    puVar6 = (undefined4 *)TransformOfAPoint(&DAT_00cf5800);
    *(undefined4 *)((int)fVar2 + 0xc) = *puVar6;
    *(undefined4 *)((int)fVar2 + 0x10) = puVar6[1];
    *(undefined4 *)((int)fVar2 + 0x14) = puVar6[2];
    puVar3 = (undefined4 *)param_1[0x11];
    *puVar3 = *puVar6;
    puVar3[1] = puVar6[1];
    puVar3[2] = puVar6[2];
    puVar3 = (undefined4 *)((int)param_1[0x11] + -0xc + (int)fVar1 * 0x18);
    puVar6 = (undefined4 *)TransformOfAPoint(&DAT_00cf5800);
    *puVar3 = *puVar6;
    puVar3[1] = puVar6[1];
    puVar3[2] = puVar6[2];
    puVar3 = (undefined4 *)((int)param_1[0x11] + ((int)fVar1 * 6 + -6) * 4);
    *puVar3 = *puVar6;
    puVar3[1] = puVar6[1];
    puVar3[2] = puVar6[2];
    thunk_GxMatrixRecord_AddTransformedOffset();
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordIntOrErr57((uint)*(byte *)((int)param_1 + 0x23) << 0x18);
    EGxRenderState_RecordIntOrErr57(param_1[8]);
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    if ((DAT_00cf57a8 & 8) == 0) {
      DAT_00cf57a8 = DAT_00cf57a8 | 8;
      _DAT_00cf5840 = 0;
      _DAT_00cf5844 = 0;
      _DAT_00cf5848 = 0x3f800000;
      Crt_AtexitMapOnexitResult(RetOnly_599);
    }
    EGxRenderState_RecordDwordSlot8OrErr57();
    CGxDevice_StoreEd2cThenCopyFiveStreams(0xc,&DAT_00cf5840,0,0,0,0,0,param_1[0x14],8,0,0);
    CGxDevice_ResizeAndFillCchIfEd2c(param_1[0x17]);
    RetOnly_226();
    thunk_CGxDevice_PopStateIdStack18();
    CGxDevice_ForwardArgAt74();
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_thunk_GxMatrixRecord_PopIndex();
  }
  return;
}

