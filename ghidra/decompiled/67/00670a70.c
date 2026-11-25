
uint __fastcall Collide_PointInsideSixPlanesOr15c(int param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float10 fVar6;
  float local_94 [8];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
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
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = *(uint *)(param_1 + 8);
  if ((uVar2 & 8) != 0) {
    uVar2 = PointInsidePlanes15cIf1d4(param_2);
    return uVar2;
  }
  if ((uVar2 & 0x40) != 0) {
    if (*(int *)(param_1 + 0x88) != 0) {
      iVar3 = CM2Model_RequireLoadedChildren(0,0);
      uVar2 = 0;
      if (iVar3 != 0) {
        M2Model_CopyBoundBox(&local_34);
        iVar3 = 6;
        do {
          Movement_StoreUnitZVec4();
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
        local_10 = 0x3f800000;
        local_c = 0;
        local_8 = 0;
        local_94[1] = 0.0;
        local_1c = local_28;
        local_18 = 0;
        local_14 = 0;
        local_94[2] = 0.0;
        fVar6 = (float10)MonsterMove_Vec3Dot();
        local_94[3] = (float)-fVar6;
        local_10 = 0;
        local_c = 0x3f800000;
        local_8 = 0;
        local_94[4] = 0.0;
        local_94[5] = 1.0;
        local_18 = local_24;
        local_1c = 0;
        local_14 = 0;
        local_94[6] = 0.0;
        fVar6 = (float10)MonsterMove_Vec3Dot();
        local_94[7] = (float)-fVar6;
        local_10 = 0;
        local_c = 0;
        local_8 = 0x3f800000;
        local_74 = 0;
        local_70 = 0;
        local_14 = local_20;
        local_1c = 0;
        local_18 = 0;
        local_6c = 0x3f800000;
        fVar6 = (float10)MonsterMove_Vec3Dot();
        local_68 = (float)-fVar6;
        local_10 = 0xbf800000;
        local_c = 0;
        local_8 = 0;
        local_64 = 0xbf800000;
        local_60 = 0;
        local_1c = local_34;
        local_18 = 0;
        local_14 = 0;
        local_5c = 0;
        fVar6 = (float10)MonsterMove_Vec3Dot();
        local_58 = (float)-fVar6;
        local_1c = 0;
        local_14 = 0;
        local_18 = local_30;
        local_10 = 0;
        local_c = 0xbf800000;
        local_8 = 0;
        local_54 = 0;
        local_50 = 0xbf800000;
        local_4c = 0;
        fVar6 = (float10)MonsterMove_Vec3Dot();
        local_48 = (float)-fVar6;
        local_10 = 0;
        local_c = 0;
        local_38 = local_2c;
        local_8 = 0xbf800000;
        uVar2 = 0xbf800000;
        local_44 = 0;
        local_40 = 0;
        local_3c = 0xbf800000;
        uVar5 = 0;
        pfVar4 = local_94 + 1;
        do {
          fVar1 = *pfVar4 * param_2[1] + pfVar4[1] * param_2[2] + pfVar4[-1] * *param_2 + pfVar4[2];
          uVar2 = CONCAT22((short)(uVar2 >> 0x10),
                           (ushort)(fVar1 < DAT_007ffd74) << 8 |
                           (ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10 |
                           (ushort)(fVar1 == DAT_007ffd74) << 0xe);
          if (fVar1 >= DAT_007ffd74 && (fVar1 == DAT_007ffd74) == 0) goto LAB_00670cdb;
          uVar5 = uVar5 + 1;
          pfVar4 = pfVar4 + 4;
        } while (uVar5 < 6);
        goto LAB_00670cd3;
      }
    }
LAB_00670cdb:
    return uVar2 & 0xffffff00;
  }
LAB_00670cd3:
  return CONCAT31((int3)(uVar2 >> 8),1);
}

