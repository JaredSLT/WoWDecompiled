
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CM2Batch1_SkinAabbPushDraw(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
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
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x3300) + 0x2c);
  *(int *)(param_1 + 0x3338) = iVar4;
  *(undefined4 *)(param_1 + 0x3340) = *(undefined4 *)(*(int *)(param_1 + 0x3300) + 0x30);
  *(uint *)(param_1 + 0x3348) =
       *(int *)(*(int *)(param_1 + 0x48) + 0x88) + (uint)*(ushort *)(iVar4 + 10) * 4;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0.0;
  SegmentCount_Splat3(0);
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
  iVar4 = SkinBatch_AABBAndTexBasis(*(undefined4 *)(param_1 + 0x3340),&local_2c,&local_ac);
  if (iVar4 != 0) {
    iVar4 = *(int *)(param_1 + 0x3310);
    local_24 = local_24 - _DAT_00802990;
    local_6c = 0;
    local_18 = local_18 + _DAT_00802990;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_48 = 0;
    local_4c = _DAT_007ff9d8 / (local_18 - local_24);
    local_44 = 0;
    local_40 = 0;
    local_34 = 0;
    iVar2 = *(int *)(param_1 + 0x40);
    local_38 = 0x3f000000;
    local_30 = 0x3f800000;
    local_3c = (*(float *)(iVar2 + 0x114) - local_24) * local_4c;
    local_10 = *(undefined4 *)(iVar4 + 0x1a0);
    local_c = *(float *)(iVar4 + 0x1a4);
    local_8 = *(float *)(iVar4 + 0x1a8);
    uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 0x3338) + 8);
    if (uVar5 < *(uint *)(*(int *)(param_1 + 0x48) + 0x54)) {
      iVar1 = uVar5 * 0x50 + 0xc + *(int *)(iVar4 + 0xa0);
      local_c = local_c * *(float *)(iVar1 + 4);
      local_8 = local_8 * *(float *)(iVar1 + 8);
    }
    local_c = local_c + *(float *)(iVar4 + 0x1b0);
    local_8 = local_8 + *(float *)(iVar4 + 0x1b4);
    local_14 = 0;
    uVar3 = TheTruncateItCalls();
    local_14._0_3_ = CONCAT12(uVar3,(undefined2)local_14);
    uVar3 = TheTruncateItCalls();
    local_14._0_2_ = CONCAT11(uVar3,(undefined1)local_14);
    uVar3 = TheTruncateItCalls();
    local_14 = CONCAT31(local_14._1_3_,uVar3);
    uVar3 = TheTruncateItCalls();
    local_14 = CONCAT13(uVar3,(undefined3)local_14);
    CM2_BindThenTranslateWorld9c(iVar2 + 0x10c);
    thunk_GxMatrixRecord_PushThenCopy16();
    thunk_GxMatrixRecord_PushThenCopy16();
    (**(code **)(*(int *)(param_1 + 0x40) + 0x11c))
              (*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x120),
               *(undefined4 *)(*(int *)(param_1 + 0x3310) + 0x18));
    thunk_thunk_GxMatrixRecord_PopIndex();
    thunk_thunk_GxMatrixRecord_PopIndex();
    CM2_RestoreDeviceAfterBind();
  }
  return;
}

