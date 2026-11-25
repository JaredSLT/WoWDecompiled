
void __fastcall Collide_LerpGlobalCornersToPlanes(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_154 [30];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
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
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  iVar7 = 8;
  do {
    SegmentCount_Splat3(0);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  uVar8 = 0;
  do {
    C3Vector_StoreXYZ(*(float *)((int)&DAT_00c7bcf0 + uVar8) - *(float *)((int)&DAT_00c7bce4 + uVar8),
                 *(float *)((int)&DAT_00c7bcf4 + uVar8) - *(float *)((int)&DAT_00c7bce8 + uVar8),
                 *(float *)((int)&DAT_00c7bcf8 + uVar8) - *(float *)((int)&DAT_00c7bcec + uVar8));
    fVar1 = param_1[1];
    C3Vector_StoreXYZ(local_28 * fVar1,local_24 * fVar1,local_20 * fVar1);
    C3Vector_StoreXYZ(local_94 + *(float *)((int)&DAT_00c7bce4 + uVar8),
                 local_90 + *(float *)((int)&DAT_00c7bce8 + uVar8),
                 local_8c + *(float *)((int)&DAT_00c7bcec + uVar8));
    fVar1 = param_1[3];
    C3Vector_StoreXYZ(local_28 * fVar1,local_24 * fVar1,local_20 * fVar1);
    C3Vector_StoreXYZ(local_d0 + *(float *)((int)&DAT_00c7bce4 + uVar8),
                 local_cc + *(float *)((int)&DAT_00c7bce8 + uVar8),
                 local_c8 + *(float *)((int)&DAT_00c7bcec + uVar8));
    C3Vector_StoreXYZ(*(float *)((int)&DAT_00c7bcfc + uVar8) - *(float *)((int)&DAT_00c7bcd8 + uVar8),
                 *(float *)((int)&DAT_00c7bd00 + uVar8) - *(float *)((int)&DAT_00c7bcdc + uVar8),
                 *(float *)((int)&DAT_00c7bd04 + uVar8) - *(float *)((int)&DAT_00c7bce0 + uVar8));
    fVar1 = param_1[1];
    C3Vector_StoreXYZ(local_40 * fVar1,local_3c * fVar1,local_38 * fVar1);
    C3Vector_StoreXYZ(local_7c + *(float *)((int)&DAT_00c7bcd8 + uVar8),
                 local_78 + *(float *)((int)&DAT_00c7bcdc + uVar8),
                 local_74 + *(float *)((int)&DAT_00c7bce0 + uVar8));
    fVar1 = param_1[3];
    C3Vector_StoreXYZ(local_40 * fVar1,local_3c * fVar1,local_38 * fVar1);
    C3Vector_StoreXYZ(local_c4 + *(float *)((int)&DAT_00c7bcd8 + uVar8),
                 local_c0 + *(float *)((int)&DAT_00c7bcdc + uVar8),
                 local_bc + *(float *)((int)&DAT_00c7bce0 + uVar8));
    C3Vector_StoreXYZ(local_58 - local_10,local_54 - local_c,local_50 - local_8);
    fVar1 = *param_1;
    C3Vector_StoreXYZ(local_34 * fVar1,local_30 * fVar1,local_2c * fVar1);
    C3Vector_StoreXYZ(local_dc + local_10,local_d8 + local_c,local_d4 + local_8);
    uVar5 = local_a8;
    fVar1 = param_1[2];
    fVar2 = local_2c * fVar1;
    *(undefined4 *)((int)local_154 + uVar8) = local_ac;
    fVar4 = local_30;
    uVar3 = local_a4;
    *(undefined4 *)((int)local_154 + uVar8 + 4) = uVar5;
    *(undefined4 *)((int)local_154 + uVar8 + 8) = uVar3;
    C3Vector_StoreXYZ(local_34 * fVar1,fVar4 * fVar1,fVar2);
    C3Vector_StoreXYZ(local_64 + local_10,local_60 + local_c,local_5c + local_8);
    uVar5 = local_6c;
    fVar1 = local_80 - local_14;
    *(undefined4 *)((int)local_154 + uVar8 + 0xc) = local_70;
    uVar3 = local_68;
    fVar2 = local_84 - local_18;
    *(undefined4 *)((int)local_154 + uVar8 + 0x10) = uVar5;
    *(undefined4 *)((int)local_154 + uVar8 + 0x14) = uVar3;
    C3Vector_StoreXYZ(local_88 - local_1c,fVar2,fVar1);
    fVar1 = *param_1;
    C3Vector_StoreXYZ(local_4c * fVar1,local_48 * fVar1,local_44 * fVar1);
    C3Vector_StoreXYZ(local_a0 + local_1c,local_9c + local_18,local_98 + local_14);
    uVar5 = local_b4;
    *(undefined4 *)((int)local_154 + uVar8 + 0x24) = local_b8;
    uVar3 = local_b0;
    *(undefined4 *)((int)local_154 + uVar8 + 0x28) = uVar5;
    fVar1 = param_1[2];
    *(undefined4 *)((int)local_154 + uVar8 + 0x2c) = uVar3;
    uVar5 = C3Vector_ScaleByFloat(fVar1);
    puVar6 = (undefined4 *)Vec3_StoreSum(uVar5);
    *(undefined4 *)((int)local_154 + uVar8 + 0x18) = *puVar6;
    *(undefined4 *)((int)local_154 + uVar8 + 0x1c) = puVar6[1];
    uVar9 = uVar8 + 0x30;
    *(undefined4 *)((int)local_154 + uVar8 + 0x20) = puVar6[2];
    uVar8 = uVar9;
  } while (uVar9 < 0x60);
  Collide_StoreEightVec3ThenPlanes(local_154);
  ArrayRelease_CallFnN(local_154,0xc,8,RetOnly_58);
  return;
}

