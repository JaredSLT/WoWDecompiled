
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Cvar_DistCull_Clamp(undefined4 param_1)

{
  float10 fVar1;
  undefined2 extraout_var;
  uint uVar2;
  float10 fVar3;
  
  fVar3 = (float10)SStr_ParseFloat10(param_1);
  if ((float10)_DAT_007ff9d8 <= fVar3) {
    fVar1 = (float10)_DAT_00810218;
    if (fVar3 < fVar1 != 0 || (fVar3 == fVar1) != 0) {
      _DAT_00868624 = (float)fVar3;
      return CONCAT31((int3)(CONCAT22(extraout_var,
                                      (ushort)(fVar3 < fVar1) << 8 |
                                      (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
                                      (ushort)(fVar3 == fVar1) << 0xe) >> 8),1);
    }
  }
  uVar2 = ConsoleClient_VWriteLineStack0c(s_DistCull_must_be_in_range_1_0_____00869928,0,0x80000000,0x408bc71c);
  return uVar2 & 0xffffff00;
}

