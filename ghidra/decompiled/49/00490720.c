
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint targetNearestDistance_AcceptRange(void)

{
  float10 fVar1;
  undefined2 extraout_var;
  uint uVar2;
  float10 fVar3;
  
  fVar3 = (float10)SStr_ParseFloat10();
  if ((float10)_DAT_007ff9d8 <= fVar3) {
    fVar1 = (float10)_DAT_00804514;
    if (fVar3 < fVar1 != 0 || (fVar3 == fVar1) != 0) {
      return CONCAT31((int3)(CONCAT22(extraout_var,
                                      (ushort)(fVar3 < fVar1) << 8 |
                                      (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                                      (ushort)(fVar3 == fVar1) << 0xe) >> 8),1);
    }
  }
  uVar2 = ConsoleClient_VWriteLineStack08(s_TargetNearestDistance_must_be_be_00843154,(double)_DAT_00804514);
  return uVar2 & 0xffffff00;
}

