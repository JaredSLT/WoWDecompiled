
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Player_C_CorpseRangeCheck(void)

{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  float local_8;
  
  uVar6 = 0x90;
  uVar5 = TheActivePlayerGetter(0x90);
  piVar1 = (int *)TheTypedLookup(uVar5,uVar6);
  if ((piVar1 == (int *)0x0) || ((*(uint *)(piVar1[0x39a] + 8) >> 4 & 1) == 0)) {
    Player_C_SendAreaSpiritQuery(0,0);
    return;
  }
  if (DAT_00b4e330 == 0 && DAT_00b4e334 == 0) goto LAB_00492495;
  local_8 = _DAT_008044d0 * _DAT_00804580;
  piVar2 = (int *)TheTypedLookup(DAT_00b4e330,DAT_00b4e334,0x1739);
  if (piVar2 == (int *)0x0) {
LAB_0049247e:
    Player_C_SendAreaSpiritQuery(0,0);
  }
  else {
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x14))(local_14);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x14))(local_20);
    if (local_8 * local_8 <
        (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
        (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) +
        (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3)) goto LAB_0049247e;
  }
  if (DAT_00b4e330 != 0 || DAT_00b4e334 != 0) {
    return;
  }
LAB_00492495:
  ObjectMgr_WalkChainAcUntilVisitor0();
  return;
}

