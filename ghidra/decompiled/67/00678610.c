
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Snow_DrawPointSprites(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float10 fVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined1 local_ec [64];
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
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  uint local_8;
  
  if (((*(uint *)(param_1 + 0x8c) & 1) == 0) && (*(uint *)(param_1 + 0x8c) != 0)) {
    thunk_DwordStack18_PushStored8();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    EGxRenderState_RecordDwordSlot8OrErr57();
    iVar1 = thunk_CGxDevice_ReturnPtr23c();
    if (_DAT_0080732c <= *(float *)(iVar1 + 0xd0)) {
      local_8 = 0x41c00000;
    }
    else {
      iVar1 = thunk_CGxDevice_ReturnPtr23c();
      local_8 = *(undefined4 *)(iVar1 + 0xd0);
    }
    EGxRenderState_RecordFloatOrErr57(local_8);
    EGxRenderState_RecordDwordSlot8OrErr57();
    Texture_WaitField140OrError57(0);
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    thunk_EGxRenderState_RecordPtrCallIfNeg();
    local_ac = 0x3f800000;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    local_9c = 0;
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
    thunk_CGxDevice_CopyMatrixAtIndex1ac0();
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
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0x3f800000;
    thunk_GxMatrix_Copy16FromF90Scale20IfNoDword1fc();
    TheProduct(&local_6c);
    puVar5 = local_ec;
    FindLink_Match44_48_IfIdxLt41_OrError57(0);
    GuardBoth_Flag30_StoreMat44At54(puVar5);
    puVar6 = &DAT_00c7cf20;
    FindLink_Match44_48_IfIdxLt41_OrError57(0);
    GuardBoth_Flag30_StoreDwords54_5c(puVar6);
    puVar6 = &local_2c;
    local_2c = 0xbca3d70a;
    local_28 = 0x3f800000;
    local_24 = 0x41600000;
    GxList_FindByNameAt44OrZero(puVar6);
    GuardBoth_Flag30_StoreDwords54_5c(puVar6);
    puVar6 = &local_20;
    local_20 = 0xbe2aaaab;
    local_1c = 0x408aaaab;
    GxList_FindByNameAt44OrZero(puVar6);
    GuardBoth_Flag30_StoreDwords54_58(puVar6);
    uVar3 = *(uint *)(param_1 + 0x8c);
    local_8 = DAT_00c62970;
    uVar2 = DAT_00c62970;
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    for (; ((uVar3 & 1) == 0 && (uVar3 != 0)); uVar3 = *(uint *)(uVar3 + 4)) {
      if (*(uint *)(uVar3 + 0x30010) <= uVar2) {
        fVar4 = (float10)Weather_ScaleBitsToFloat();
        fVar7 = (float)fVar4;
        GxList_FindByNameAt44OrZero(fVar7);
        GuardBoth_Flag30_StoreDword54(fVar7);
        CGxDevice_LoadDeclRow10();
        local_10 = *(undefined2 *)(uVar3 + 0x3000c);
        local_18 = 0;
        local_14 = 0;
        local_e = 0;
        local_c = 0;
        thunk_CEffect_FillCch65_Forward3();
        uVar2 = local_8;
      }
    }
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

