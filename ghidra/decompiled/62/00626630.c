
uint __fastcall
UnitCombatLog_C_SourceOrTargetInRange(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 param_7,undefined4 *param_8,int *param_9,int *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float10 fVar10;
  float10 fVar11;
  undefined8 uVar12;
  undefined1 local_38 [12];
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  float local_14;
  float local_10;
  float local_c;
  undefined4 local_8;
  
  local_8 = 0;
  uVar4 = Player_C_CombatLogRelation();
  *param_1 = uVar4;
  uVar4 = Player_C_CombatLogRelation();
  *param_8 = uVar4;
  iVar5 = TheTypedLookup(param_3,param_4,0x179);
  *param_2 = iVar5;
  iVar5 = TheTypedLookup(param_6,param_7,0x17a);
  *param_9 = iVar5;
  if (iVar5 == 0) {
    return 0;
  }
  *param_5 = 0;
  *param_10 = 0;
  iVar5 = *param_2;
  if ((iVar5 != 0) && ((*(uint *)(*(int *)(iVar5 + 8) + 8) >> 3 & 1) != 0)) {
    *param_5 = iVar5;
  }
  iVar5 = *param_9;
  if ((iVar5 != 0) && ((*(uint *)(*(int *)(iVar5 + 8) + 8) >> 3 & 1) != 0)) {
    *param_10 = iVar5;
  }
  uVar4 = 0x90;
  uVar12 = TheActivePlayerGetter(0x90);
  piVar6 = (int *)TheTypedLookup(uVar12,uVar4);
  if (piVar6 != (int *)0x0) {
    fVar10 = (float10)UnitCombatLog_C_RelationRange();
    fVar11 = (float10)UnitCombatLog_C_RelationRange();
    fVar2 = (float)fVar10 * (float)fVar10;
    fVar1 = (float)(fVar11 * fVar11);
    if ((int *)*param_2 == (int *)0x0) {
      pfVar7 = (float *)(**(code **)(*(int *)*param_9 + 0x14))(local_2c);
    }
    else {
      pfVar7 = (float *)(**(code **)(*(int *)*param_2 + 0x14))(local_20);
    }
    pfVar8 = (float *)(**(code **)(*piVar6 + 0x14))(local_38);
    local_14 = *pfVar8 - *pfVar7;
    local_10 = pfVar8[1] - pfVar7[1];
    local_c = pfVar8[2] - pfVar7[2];
    pfVar7 = (float *)(**(code **)(*(int *)*param_9 + 0x14))(local_38);
    pfVar8 = (float *)(**(code **)(*piVar6 + 0x14))(local_2c);
    fVar3 = local_14 * local_14 + local_10 * local_10 + local_c * local_c;
    uVar9 = (uint)(ushort)((ushort)(fVar3 < fVar2) << 8 | (ushort)(NAN(fVar3) || NAN(fVar2)) << 10 |
                          (ushort)(fVar3 == fVar2) << 0xe);
    if (fVar3 >= fVar2) {
      fVar2 = (*pfVar8 - *pfVar7) * (*pfVar8 - *pfVar7) +
              (pfVar8[1] - pfVar7[1]) * (pfVar8[1] - pfVar7[1]) +
              (pfVar8[2] - pfVar7[2]) * (pfVar8[2] - pfVar7[2]);
      uVar9 = (uint)(ushort)((ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10
                            | (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 >= fVar1) {
        return uVar9;
      }
    }
    return CONCAT31((int3)(uVar9 >> 8),1);
  }
  return 0;
}

