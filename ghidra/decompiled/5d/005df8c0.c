
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Player_C_SpiritHealerInRange(int *param_1)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  piVar2 = (int *)TheTypedLookup(DAT_00c4d798,DAT_00c4d79c,0x12eb);
  if (piVar2 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x14))(local_10);
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_1c);
    fVar1 = (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
            (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
            (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]);
    if (fVar1 < _DAT_00c4c28c != (fVar1 == _DAT_00c4c28c)) {
      return 1;
    }
  }
  return 0;
}

