
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __thiscall Unit_C_StepAutoMoveTurn(int *param_1,float param_2,float param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float10 fVar4;
  
  Unit_C_HoldInteractFacing(param_4,param_2);
  fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
  fVar4 = (float10)crt_cintrindisp2_BiasIfUnderGlobal((float)((float10)param_2 - fVar4));
  fVar1 = (float)fVar4;
  if (((float10)_DAT_00801360 <= ABS(fVar4)) && (_DAT_00801360 <= ABS(fVar1 - _DAT_0080295c))) {
    if (_DAT_00c4d93c == _DAT_008030b0) {
      _DAT_00c4d93c = 180.0;
      iVar3 = StormHashC4edb0_FindEqualName();
      if (iVar3 != 0) {
        _DAT_00c4d93c = *(float *)(iVar3 + 0x24);
      }
      _DAT_00c4d93c = _DAT_00c4d93c * _DAT_007ffaac;
    }
    fVar2 = fVar1;
    if (_DAT_008030b0 < fVar1) {
      fVar2 = _DAT_0080295c - fVar1;
    }
    if (fVar2 < param_3) {
      param_3 = fVar2;
    }
    if (fVar1 <= _DAT_008030b0) {
      fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
      fVar4 = fVar4 + (float10)param_3;
    }
    else {
      fVar4 = (float10)(**(code **)(*param_1 + 0x18))();
      fVar4 = fVar4 - (float10)param_3;
    }
    fVar4 = (float10)crt_cintrindisp2_BiasIfUnderGlobal((float)fVar4);
    Unit_C_PostMoveFacing(param_4,(float)fVar4);
    return 1;
  }
  return 0;
}

