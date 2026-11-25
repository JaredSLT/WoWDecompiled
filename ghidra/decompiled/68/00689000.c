
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint unitDrawDist_Set(undefined4 param_1)

{
  float10 fVar1;
  undefined2 extraout_var;
  uint uVar2;
  float10 fVar3;
  
  fVar3 = (float10)SStr_ParseFloat10(param_1);
  if ((float10)_DAT_00806b10 <= fVar3) {
    fVar1 = (float10)_DAT_00810220;
    if (fVar3 < fVar1 != 0 || (fVar3 == fVar1) != 0) {
      _DAT_0086796c = (float)fVar3;
      return CONCAT31((int3)(CONCAT22(extraout_var,
                                      (ushort)(fVar3 < fVar1) << 8 |
                                      (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                                      (ushort)(fVar3 == fVar1) << 0xe) >> 8),1);
    }
  }
  uVar2 = ConsoleClient_WriteLine();
  return uVar2 & 0xffffff00;
}

