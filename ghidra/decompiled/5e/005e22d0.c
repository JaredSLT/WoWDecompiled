
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall AreaTriggerRow_ContainsPoint(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined2 extraout_var;
  undefined1 local_a8 [64];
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar4 = *(uint *)(param_1 + 4);
  if (uVar4 == DAT_00c4c498) {
    if (*(float *)(param_1 + 0x14) == DAT_007ffd74) {
      local_10 = *(float *)(param_1 + 0x18) * _DAT_007ffa24;
      local_68 = 0x3f800000;
      local_64 = 0;
      local_1c = -local_10;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_c = *(float *)(param_1 + 0x1c) * _DAT_007ffa24;
      local_54 = 0x3f800000;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_18 = -local_c;
      local_44 = 0;
      local_40 = 0x3f800000;
      local_3c = 0;
      local_8 = *(float *)(param_1 + 0x20) * _DAT_007ffa24;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0x3f800000;
      local_14 = -local_8;
      Mat44_AddTransformedOffset(param_1 + 8);
      Mat4_ApplyAxisAngleProduct(*(undefined4 *)(param_1 + 0x24),&DAT_00c4c2a4,1);
      uVar5 = Mat44_StoreRigidInverse(local_a8);
      TransformOfAPoint(uVar5);
      uVar4 = CONCAT22(extraout_var,
                       (ushort)(local_28 < local_1c) << 8 |
                       (ushort)(NAN(local_28) || NAN(local_1c)) << 10 |
                       (ushort)(local_28 == local_1c) << 0xe);
      if (local_28 >= local_1c && (local_28 == local_1c) == 0) {
        uVar4 = CONCAT22(extraout_var,
                         (ushort)(local_24 < local_18) << 8 |
                         (ushort)(NAN(local_24) || NAN(local_18)) << 10 |
                         (ushort)(local_24 == local_18) << 0xe);
        if (local_24 >= local_18 && (local_24 == local_18) == 0) {
          uVar4 = CONCAT22(extraout_var,
                           (ushort)(local_20 < local_14) << 8 |
                           (ushort)(NAN(local_20) || NAN(local_14)) << 10 |
                           (ushort)(local_20 == local_14) << 0xe);
          if (local_20 >= local_14 && (local_20 == local_14) == 0) {
            uVar4 = CONCAT22(extraout_var,
                             (ushort)(local_28 < local_10) << 8 |
                             (ushort)(NAN(local_28) || NAN(local_10)) << 10 |
                             (ushort)(local_28 == local_10) << 0xe);
            if (local_28 < local_10) {
              uVar4 = CONCAT22(extraout_var,
                               (ushort)(local_24 < local_c) << 8 |
                               (ushort)(NAN(local_24) || NAN(local_c)) << 10 |
                               (ushort)(local_24 == local_c) << 0xe);
              if (local_24 < local_c) {
                uVar4 = CONCAT22(extraout_var,
                                 (ushort)(local_20 < local_8) << 8 |
                                 (ushort)(NAN(local_20) || NAN(local_8)) << 10 |
                                 (ushort)(local_20 == local_8) << 0xe);
                if (local_20 < local_8) goto LAB_005e2481;
              }
            }
          }
        }
      }
    }
    else {
      fVar1 = *(float *)(param_1 + 8) - *param_2;
      fVar2 = *(float *)(param_1 + 0xc) - param_2[1];
      fVar3 = *(float *)(param_1 + 0x10) - param_2[2];
      fVar1 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
      fVar2 = *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x14);
      uVar4 = CONCAT22((short)(uVar4 >> 0x10),
                       (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                       (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 >= fVar1) {
LAB_005e2481:
        return CONCAT31((int3)(uVar4 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}

