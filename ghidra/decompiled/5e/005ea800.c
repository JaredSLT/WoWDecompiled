
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Unit_AttackStopIfBeyondReach(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  FacingMsg_StoreModeAndNowTick();
  if (param_2 != (int *)0x0) {
    fVar2 = *(float *)(param_2[0x44] + 0x1f0) + *(float *)(param_1[0x44] + 0x1f0) + _DAT_0080b058;
    if (fVar2 < _DAT_0080a1e8) {
      fVar2 = _DAT_0080a1e8;
    }
    fVar2 = fVar2 * _DAT_0080306c;
    pfVar3 = (float *)(**(code **)(*param_2 + 0x14))(local_10);
    pfVar4 = (float *)(**(code **)(*param_1 + 0x14))(local_1c);
    fVar1 = (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
            (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
            (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]);
    fVar2 = fVar2 * fVar2;
    if (fVar2 < fVar1 != (fVar2 == fVar1)) {
      Unit_C_SendAttackStop();
    }
  }
  return;
}

