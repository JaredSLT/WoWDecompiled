
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * __fastcall Nameplate_LevelDiffColor(int param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  
  if ((DAT_00cf6100 & 1) == 0) {
    DAT_00cf6100 = DAT_00cf6100 | 1;
    _DAT_00cf60ec = 0xffff1919;
    _DAT_00cf60f0 = 0xffff7f3f;
    _DAT_00cf60f4 = 0xffffff00;
    _DAT_00cf60f8 = 0xff3fb23f;
    _DAT_00cf60fc = 0xff7f7f7f;
    Crt_AtexitMapOnexitResult(RetOnly_620);
  }
  param_2 = param_2 - param_1;
  if ((uint)(param_1 / 5) < 0x14) {
    iVar2 = *(int *)(&DAT_0081dda8 + (param_1 / 5) * 4);
  }
  else {
    iVar2 = 0xc;
  }
  if (4 < param_2) {
    return &DAT_00cf60ec;
  }
  if (2 < param_2) {
    return &DAT_00cf60f0;
  }
  if (-3 < param_2) {
    return &DAT_00cf60f4;
  }
  puVar1 = &DAT_00cf60f8;
  if (-iVar2 != param_2 && iVar2 <= -param_2) {
    puVar1 = &DAT_00cf60fc;
  }
  return puVar1;
}

