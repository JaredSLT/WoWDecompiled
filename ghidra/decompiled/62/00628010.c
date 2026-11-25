
uint __fastcall UnitCombatLog_C_ObjectInDeathLogRange(undefined4 *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  ushort uVar8;
  float10 fVar9;
  undefined8 uVar10;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  uVar2 = Player_C_CombatLogRelation();
  *param_2 = uVar2;
  iVar3 = TheTypedLookup(*param_1,param_1[1],0x152);
  *param_3 = iVar3;
  uVar7 = 0;
  if (iVar3 != 0) {
    iVar3 = StormHashC4edb0_FindEqualName();
    if ((param_4 == '\0') || (iVar3 == 0)) {
      fVar9 = (float10)UnitCombatLog_C_RelationRange();
      _param_4 = (float)fVar9;
    }
    else {
      _param_4 = *(float *)(iVar3 + 0x24);
    }
    uVar2 = 0x90;
    uVar10 = TheActivePlayerGetter(0x90);
    piVar4 = (int *)TheTypedLookup(uVar10,uVar2);
    uVar7 = 0;
    if (piVar4 != (int *)0x0) {
      pfVar5 = (float *)(**(code **)(*(int *)*param_3 + 0x14))(local_10);
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x14))(local_1c);
      fVar1 = (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
              (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5) +
              (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]);
      _param_4 = _param_4 * _param_4;
      uVar8 = (ushort)(_param_4 < fVar1) << 8 | (ushort)(NAN(_param_4) || NAN(fVar1)) << 10 |
              (ushort)(_param_4 == fVar1) << 0xe;
      uVar7 = (uint)uVar8;
      if (_param_4 >= fVar1 && (_param_4 == fVar1) == 0) {
        return CONCAT31((uint3)(byte)(uVar8 >> 8),1);
      }
    }
  }
  return uVar7;
}

