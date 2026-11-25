
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Light_StoreKeyframeSinCos_ce9cc8(undefined4 param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  unkbyte10 Var3;
  float10 fVar4;
  float fVar5;
  
  if ((DAT_00ce8dd0 & 1) == 0) {
    _DAT_00ce8db4 = _DAT_00811508 * _DAT_0081163c;
    DAT_00ce8dd0 = DAT_00ce8dd0 | 1;
    _DAT_00ce8db0 = 0;
    _DAT_00ce8db8 = 0x3e800000;
    _DAT_00ce8dbc = _DAT_00811508 * _DAT_00811638;
    _DAT_00ce8dc0 = 0x3f000000;
    _DAT_00ce8dc8 = 0x3f400000;
    _DAT_00ce8dc4 = _DAT_00ce8db4;
    _DAT_00ce8dcc = _DAT_00ce8dbc;
    Crt_AtexitMapOnexitResult(RetOnly_409,param_1);
  }
  if ((DAT_00ce8dd0 & 2) == 0) {
    _DAT_00ce8d94 = _DAT_00811508 * _DAT_0080c5d0;
    DAT_00ce8dd0 = DAT_00ce8dd0 | 2;
    _DAT_00ce8d90 = 0;
    _DAT_00ce8d98 = 0x3e800000;
    _DAT_00ce8da0 = 0x3f000000;
    _DAT_00ce8da8 = 0x3f400000;
    _DAT_00ce8d9c = _DAT_00ce8d94;
    _DAT_00ce8da4 = _DAT_00ce8d94;
    _DAT_00ce8dac = _DAT_00ce8d94;
    Crt_AtexitMapOnexitResult(RetOnly_408,param_1);
  }
  uVar1 = DAT_00ce9b64;
  fVar2 = (float10)LerpSortedKeyframeYOrPrev(DAT_00ce9b64);
  fVar5 = (float)fVar2;
  Var3 = LerpSortedKeyframeYOrPrev(uVar1);
  fVar2 = (float10)fsin((float10)fVar5);
  fVar4 = (float10)fcos(Var3);
  DAT_00ce9cc8 = (float)(fVar4 * fVar2);
  fVar4 = (float10)fsin(Var3);
  DAT_00ce9ccc = (float)(fVar4 * fVar2);
  fVar2 = (float10)fcos((float10)fVar5);
  DAT_00ce9cd0 = (float)fVar2;
  return;
}

