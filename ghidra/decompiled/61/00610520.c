
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall
Unit_C_StepSwimPitch(int param_1,float param_2,float param_3,float param_4,float param_5,undefined4 param_6,
            undefined1 *param_7)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined2 extraout_var;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (param_3 < param_2) {
    local_8 = 0xf;
    param_2 = 0.0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    iVar3 = Liquid_CopySurfaceIfBit20(&param_2,&local_18,local_c);
    uVar2 = param_6;
    if (((iVar3 != 0) && (param_3 < param_2)) &&
       (ABS((param_2 - param_3) - *(float *)(param_1 + 0xa5c) * _DAT_008012cc) < _DAT_00801360)) {
      fVar1 = *(float *)(*(int *)(param_1 + 0x118) + 0x20);
      uVar4 = CONCAT22((short)((uint)iVar3 >> 0x10),
                       (ushort)(fVar1 < DAT_007ffd74) << 8 |
                       (ushort)(NAN(fVar1) || NAN(DAT_007ffd74)) << 10 |
                       (ushort)(fVar1 == DAT_007ffd74) << 0xe);
      if (fVar1 != DAT_007ffd74) {
        Unit_C_SetInputSwim(param_6,0);
        uVar4 = Unit_C_PostMovePitch(uVar2,0);
      }
      return uVar4 & 0xffffff00;
    }
  }
  uVar2 = param_6;
  Unit_C_SetInputSwim(param_6,param_4);
  param_3 = *(float *)(param_1 + 0x9c8);
  fVar1 = ABS(param_4 - param_3);
  if (fVar1 < _DAT_00801360) {
    return CONCAT22(extraout_var,
                    (ushort)(fVar1 < _DAT_00801360) << 8 |
                    (ushort)(NAN(fVar1) || NAN(_DAT_00801360)) << 10 |
                    (ushort)(fVar1 == _DAT_00801360) << 0xe);
  }
  if (param_4 <= param_3) {
    param_3 = param_3 - param_5;
    if (param_3 <= param_4) {
      param_3 = param_4;
    }
  }
  else {
    param_3 = param_3 + param_5;
    if (param_4 <= param_3) {
      param_3 = param_4;
    }
  }
  Unit_C_PostMovePitch(uVar2,param_3);
  if (ABS(param_3 - param_4) <= _DAT_0080c5f0) {
    *param_7 = 0;
    return 1;
  }
  *param_7 = 1;
  return 1;
}

