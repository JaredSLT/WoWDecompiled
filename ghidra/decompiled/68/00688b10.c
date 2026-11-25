
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint Cvar_SmallCull_Clamp(float param_1)

{
  undefined2 extraout_var;
  uint uVar1;
  
  Crt_sprintf_CntStrlen(param_1,&DAT_00835160,&param_1);
  if ((float)_DAT_00801608 <= param_1) {
    if (param_1 < _DAT_00801628 != 0 || (param_1 == _DAT_00801628) != 0) {
      _DAT_00868620 = param_1;
      return CONCAT31((int3)(CONCAT22(extraout_var,
                                      (ushort)(param_1 < _DAT_00801628) << 8 |
                                      (ushort)(NAN(param_1) || NAN(_DAT_00801628)) << 10 |
                                      (ushort)(param_1 == _DAT_00801628) << 0xe) >> 8),1);
    }
  }
  uVar1 = ConsoleClient_WriteLine();
  return uVar1 & 0xffffff00;
}

