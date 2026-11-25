
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Collide_RecordDotNearAnyOfFour(int param_1)

{
  uint uVar1;
  int iVar2;
  float10 fVar3;
  
  uVar1 = 0;
  do {
    iVar2 = param_1 * 0x34 + DAT_00c4e534;
    fVar3 = (float10)MonsterMove_Vec3Dot();
    if (ABS(fVar3 + (float10)*(float *)(iVar2 + 0xc)) < (float10)_DAT_0080dfec) {
      return 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return 0;
}

