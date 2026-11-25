
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall GameUI_CollectNearestTarget(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  float fVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  float10 fVar12;
  undefined1 local_2c [12];
  undefined1 local_20 [12];
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar4 = (int *)TheTypedLookup(param_2,param_3,0x1a5e);
  if (piVar4 == (int *)0x0) {
    return 1;
  }
  iVar5 = Unit_AllowsTargetByMode(DAT_00b4e3b8);
  if (iVar5 != 0) {
    pfVar6 = (float *)(**(code **)(*param_1 + 0x14))(local_20);
    pfVar7 = (float *)(**(code **)(*piVar4 + 0x14))(local_2c);
    local_14 = 0;
    local_8 = (*pfVar7 - *pfVar6) * (*pfVar7 - *pfVar6) +
              (pfVar7[1] - pfVar6[1]) * (pfVar7[1] - pfVar6[1]) +
              (pfVar7[2] - pfVar6[2]) * (pfVar7[2] - pfVar6[2]);
    local_10 = _DAT_00804488 + _DAT_00804488;
    (**(code **)(*piVar4 + 0x14))(local_2c);
    (**(code **)(*param_1 + 0x14))(local_20);
    fVar12 = (float10)Facing_Atan2FromPoints();
    local_c = (float)fVar12;
    (**(code **)(*param_1 + 0x18))();
    fVar12 = (float10)thunk___cintrindisp2();
    if ((DAT_00b4e27c & 1) == 0) {
      DAT_00b4e27c = DAT_00b4e27c | 1;
      _DAT_00b4d8f4 = _DAT_00804488 * _DAT_00803568;
    }
    if ((fVar12 < (float10)_DAT_00b4d8f4) ||
       (((float10)_DAT_00804488 + (float10)_DAT_00804488) - (float10)_DAT_00b4d8f4 < fVar12)) {
      fVar2 = *(float *)(DAT_00b4e2a8 + 0x24);
      uVar11 = 1;
    }
    else {
      fVar2 = *(float *)(DAT_00b4d8fc + 0x24);
      uVar11 = local_14;
    }
    if (((local_8 <= fVar2 * fVar2) &&
        ((((iVar5 = Unit_C_CreatureType(), iVar5 < 0 || (DAT_00c0de30 < iVar5)) ||
          (iVar5 = *(int *)(DAT_00c0de2c + iVar5 * 4), iVar5 == 0)) ||
         ((*(byte *)(iVar5 + 0x28) & 1) == 0)))) && (iVar5 = Unit_TestOffset94Zero(), iVar5 != 0)) {
      uVar1 = DAT_00b4b42c + 1;
      if (DAT_00b4b428 < uVar1) {
        uVar8 = DAT_00b4b434;
        if (DAT_00b4b434 == 0) {
          if (uVar1 < 0x10) {
            uVar8 = uVar1;
            for (uVar3 = DAT_00b4b42c & uVar1; uVar3 != 0; uVar3 = uVar3 - 1 & uVar3) {
              uVar8 = uVar3;
            }
            if (uVar8 == 0) {
              uVar8 = 1;
            }
          }
          else {
            DAT_00b4b434 = 0x10;
            uVar8 = 0x10;
          }
        }
        uVar9 = NearestUnitData_RoundCapacity(uVar1,uVar8);
        NearestUnitData_Resize(uVar9);
      }
      puVar10 = (undefined4 *)(DAT_00b4b42c * 0x10 + DAT_00b4b430);
      DAT_00b4b42c = DAT_00b4b42c + 1;
      *puVar10 = param_2;
      puVar10[1] = param_3;
      puVar10[2] = local_8;
      puVar10[3] = uVar11;
    }
    return 1;
  }
  return 1;
}

