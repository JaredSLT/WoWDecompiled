
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Particle_BuildViewAndDrawBatch(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  float10 fVar10;
  int local_fc;
  undefined *local_f8;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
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
  float local_68;
  float local_64;
  float local_60;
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
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_d8 = 0x3f800000;
  local_d4 = 0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0x3f800000;
  local_c0 = 0;
  local_bc = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0x3f800000;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0x3f800000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x3f800000;
  thunk_CGxDevice_CopyMatrixAtIndex1ac0();
  CGxDevice_ForwardArgAt74();
  local_68 = -*(float *)(param_1 + 0x23c);
  local_64 = -*(float *)(param_1 + 0x240);
  local_60 = -*(float *)(param_1 + 0x244);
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
  local_5c = 0x3f800000;
  local_10 = local_68;
  local_c = local_64;
  local_8 = local_60;
  if ((*(uint *)(param_1 + 0x1ac) & 0x100) == 0) {
    if (param_2 == 0) {
      puVar3 = (undefined4 *)TheProduct(&local_58);
      puVar8 = &DAT_00cf5b68;
      iVar9 = 8;
      do {
        *puVar8 = *puVar3;
        puVar8[1] = puVar3[1];
        puVar8 = puVar8 + 2;
        puVar3 = puVar3 + 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      puVar3 = &local_58;
      TheProduct(&local_98);
      puVar3 = (undefined4 *)TheProduct(puVar3);
      puVar8 = &DAT_00cf5b68;
      iVar9 = 8;
      do {
        *puVar8 = *puVar3;
        puVar8[1] = puVar3[1];
        puVar8 = puVar8 + 2;
        puVar3 = puVar3 + 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  else {
    puVar3 = &local_58;
    TheProduct(&local_98);
    puVar3 = (undefined4 *)TheProduct(puVar3);
    puVar8 = &DAT_00cf5b68;
    iVar9 = 8;
    do {
      *puVar8 = *puVar3;
      puVar8[1] = puVar3[1];
      puVar8 = puVar8 + 2;
      puVar3 = puVar3 + 2;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  DAT_00cf5878 = local_38;
  DAT_00cf587c = local_34;
  DAT_00cf5880 = local_30;
  if ((*(uint *)(param_1 + 0x1ac) & 0x2000) != 0) {
    if ((DAT_00cf58ec & 1) == 0) {
      DAT_00cf58ec = DAT_00cf58ec | 1;
      DAT_00cf5af8 = 0xbf800000;
      DAT_00cf5afc = 0x3f800000;
      DAT_00cf5b00 = 0;
      DAT_00cf5b04 = 0xbf800000;
      DAT_00cf5b08 = 0xbf800000;
      DAT_00cf5b0c = 0;
      _DAT_00cf5b10 = 0x3f800000;
      _DAT_00cf5b14 = 0x3f800000;
      _DAT_00cf5b18 = 0;
      _DAT_00cf5b1c = 0x3f800000;
      _DAT_00cf5b20 = 0xbf800000;
      _DAT_00cf5b24 = 0;
      Crt_AtexitMapOnexitResult(RetOnly_607);
    }
    if ((DAT_00cf58ec & 2) == 0) {
      DAT_00cf58ec = DAT_00cf58ec | 2;
      DAT_00cf5888 = 1.0;
      DAT_00cf588c = 0.0;
      DAT_00cf5890 = 0.0;
      DAT_00cf5894 = 0;
      _DAT_00cf5898 = 0.0;
      _DAT_00cf589c = 1.0;
      _DAT_00cf58a0 = 0.0;
      _DAT_00cf58a4 = 0;
      DAT_00cf58a8 = 0.0;
      DAT_00cf58ac = 0.0;
      DAT_00cf58b0 = 1.0;
      _DAT_00cf58b4 = 0;
      _DAT_00cf58b8 = 0;
      _DAT_00cf58bc = 0;
      _DAT_00cf58c0 = 0;
      _DAT_00cf58c4 = 0x3f800000;
      Crt_AtexitMapOnexitResult(RetOnly_606);
    }
    if ((*(uint *)(param_1 + 0x1ac) & 0x100) == 0) {
      puVar3 = (undefined4 *)TheProduct(&DAT_00cf5b68);
      puVar8 = &DAT_00cf5888;
      iVar9 = 8;
      do {
        *puVar8 = *puVar3;
        puVar8[1] = puVar3[1];
        puVar8 = puVar8 + 2;
        puVar3 = puVar3 + 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    else {
      puVar3 = &DAT_00cf5b68;
      puVar8 = &DAT_00cf5888;
      for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar8 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar8 = puVar8 + 1;
      }
    }
    uVar7 = 0;
    do {
      uVar4 = uVar7 + 0xc;
      local_10 = DAT_00cf5888 * *(float *)((int)&DAT_00cf5af8 + uVar7) +
                 DAT_00cf58a8 * *(float *)((int)&DAT_00cf5b00 + uVar7) +
                 _DAT_00cf5898 * *(float *)((int)&DAT_00cf5afc + uVar7);
      fVar2 = _DAT_00cf589c * *(float *)((int)&DAT_00cf5afc + uVar7);
      *(float *)((int)&DAT_00cf5b2c + uVar7) = local_10;
      local_c = DAT_00cf58ac * *(float *)((int)&DAT_00cf5b00 + uVar7) +
                DAT_00cf588c * *(float *)((int)&DAT_00cf5af8 + uVar7) + fVar2;
      fVar2 = _DAT_00cf58a0 * *(float *)((int)&DAT_00cf5afc + uVar7);
      *(float *)((int)&DAT_00cf5b30 + uVar7) = local_c;
      local_8 = DAT_00cf5890 * *(float *)((int)&DAT_00cf5af8 + uVar7) +
                DAT_00cf58b0 * *(float *)((int)&DAT_00cf5b00 + uVar7) + fVar2;
      *(float *)((int)&DAT_00cf5b34 + uVar7) = local_8;
      uVar7 = uVar4;
    } while (uVar4 < 0x30);
    pfVar1 = (float *)(param_1 + 0x284);
    *pfVar1 = DAT_00cf58a8;
    *(float *)(param_1 + 0x288) = DAT_00cf58ac;
    *(float *)(param_1 + 0x28c) = DAT_00cf58b0;
    fVar10 = (float10)Code_d94108d9();
    if ((float10)_DAT_008029d4 <= ABS(SQRT(fVar10))) {
      fVar10 = (float10)_DAT_007ff9d8 / SQRT(fVar10);
      *pfVar1 = (float)(fVar10 * (float10)*pfVar1);
      *(float *)(param_1 + 0x288) = (float)(fVar10 * (float10)*(float *)(param_1 + 0x288));
      *(float *)(param_1 + 0x28c) = (float)(fVar10 * (float10)*(float *)(param_1 + 0x28c));
    }
  }
  thunk_DwordStack18_PushStored8();
  iVar9 = Texture_WaitField140OrError57(0);
  if (iVar9 == 0) goto LAB_007b44c4;
  thunk_EGxRenderState_RecordPtrCallIfNeg();
  DAT_00cf5b60 = (uint)(0x4000 / (ulonglong)*(uint *)(param_1 + 0x9c));
  if (*(uint *)(param_1 + 100) <= DAT_00cf5b60) {
    DAT_00cf5b60 = *(uint *)(param_1 + 100);
  }
  uVar5 = IndexedTable_DwordOrSErr57();
  local_18 = thunk_GxPoolSlot_ResizeStoreDims(*(int *)(param_1 + 0x9c) * DAT_00cf5b60);
  iVar9 = CGxDevice_CallVfuncA8();
  local_dc = 0;
  local_fc = GxFormatTable_ReturnCell();
  local_fc = local_fc + iVar9;
  local_ec = uVar5;
  if ((*(byte *)(param_1 + 0x194) & 1) == 0) {
    if ((DAT_00cf58ec & 4) == 0) {
      DAT_00cf58ec = DAT_00cf58ec | 4;
      _DAT_00cf5860 = 0;
      _DAT_00cf5864 = 0;
      _DAT_00cf5868 = 0;
      Crt_AtexitMapOnexitResult(RetOnly_605);
    }
    local_f8 = &DAT_00cf5860;
    local_e8 = 0;
  }
  else {
    iVar6 = GxFormatTable_ReturnCell();
    local_f8 = (undefined *)(iVar6 + iVar9);
    local_e8 = uVar5;
  }
  local_f4 = GxFormatTable_ReturnCell();
  local_f4 = local_f4 + iVar9;
  local_e4 = uVar5;
  local_f0 = GxFormatTable_ReturnCell();
  local_f0 = local_f0 + iVar9;
  local_e0 = uVar5;
  M2Particle_WriteRampQuadsDepthOrNot(&local_fc);
  CGxDevice_VtableAcThenSetByte1c();
  CGxDevice_LoadDeclRow10();
  if (*(int *)(param_1 + 0xa0) == 6) {
    iVar9 = CM2Shared_BothBytes1c1d();
    if (iVar9 == 0) {
      CGxDevice_FillIndexRuns6Or12(DAT_00cf5bac,*(undefined4 *)(param_1 + 0xa0));
    }
LAB_007b4486:
    thunk_CGxDevice_StorePtr27ecIfDirty();
  }
  else if (*(int *)(param_1 + 0xa0) == 0xc) {
    iVar9 = CM2Shared_BothBytes1c1d();
    if (iVar9 == 0) {
      CGxDevice_FillIndexRuns6Or12(DAT_00cf5af4,*(undefined4 *)(param_1 + 0xa0));
    }
    goto LAB_007b4486;
  }
  uVar7 = *(int *)(param_1 + 0x1c) * *(int *)(param_1 + 0xa0);
  *(uint *)(param_1 + 0x20) = uVar7;
  local_10 = 0.0;
  local_c = (float)(uVar7 & 0xffff);
  local_14 = 3;
  local_8 = (float)CONCAT22(local_8._2_2_,(short)local_dc + -1);
  thunk_CEffect_FillCch65_Forward3();
LAB_007b44c4:
  thunk_CGxDevice_PopStateIdStack18();
  CGxDevice_ForwardArgAt74();
  return;
}

