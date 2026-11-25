
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Vec3_WritePaddedAabbsAndClamp1024(float *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  _DAT_00c631b8 = *param_1 - _DAT_00c7b498;
  _DAT_00c631b4 = param_1[1] - _DAT_00c7b498;
  _DAT_00c631c0 = _DAT_00c7b498 + *param_1;
  _DAT_00c631bc = _DAT_00c7b498 + param_1[1];
  _DAT_00c631a4 = (*param_1 - _DAT_00c7b498) - _DAT_0080fee4;
  _DAT_00c631a0 = (param_1[1] - _DAT_00c7b498) - _DAT_0080fee4;
  _DAT_00c631ac = _DAT_00c7b498 + *param_1 + _DAT_0080fee4;
  _DAT_00c631a8 = _DAT_00c7b498 + param_1[1] + _DAT_0080fee4;
  DAT_00c62520 = *param_1 - _DAT_0080fee0;
  DAT_00c62524 = param_1[1] - _DAT_0080fee0;
  _DAT_00c62528 = param_1[2] - _DAT_0080fee0;
  _DAT_00c6252c = *param_1 + _DAT_0080fee0;
  _DAT_00c62530 = param_1[1] + _DAT_0080fee0;
  _DAT_00c62534 = param_1[2] + _DAT_0080fee0;
  DAT_00c63240 = *param_1 - _DAT_00c7b498;
  DAT_00c63244 = param_1[1] - _DAT_00c7b498;
  _DAT_00c63248 = param_1[2] - _DAT_00c7b498;
  _DAT_00c6324c = _DAT_00c7b498 + *param_1;
  _DAT_00c63250 = _DAT_00c7b498 + param_1[1];
  _DAT_00c63254 = _DAT_00c7b498 + param_1[2];
  iVar1 = (int)ROUND(-(*param_1 - _DAT_007ffab4) * _DAT_0080fe84 - _DAT_00867914);
  iVar2 = (int)ROUND(_DAT_0080fe84 * -(param_1[1] - _DAT_007ffab4) - _DAT_00867914);
  DAT_00c7b2a8 = iVar1 - DAT_00c7b2bc;
  DAT_00c7b2b4 = iVar2 + DAT_00c7b2b8;
  DAT_00c7b2ac = iVar2 - DAT_00c7b2b8;
  DAT_00c7b2b0 = DAT_00c7b2bc + iVar1;
  if (DAT_00c7b2ac < 0) {
    DAT_00c7b2ac = 0;
  }
  if (0x3ff < DAT_00c7b2b4) {
    DAT_00c7b2b4 = 0x3ff;
  }
  if (DAT_00c7b2a8 < 0) {
    DAT_00c7b2a8 = 0;
  }
  if (0x3ff < DAT_00c7b2b0) {
    DAT_00c7b2b0 = 0x3ff;
  }
  iVar3 = DAT_00c7b2b8 + 2;
  iVar4 = DAT_00c7b2bc + 2;
  if (iVar3 < 8) {
    iVar3 = 8;
  }
  if (iVar4 < 8) {
    iVar4 = 8;
  }
  DAT_00c63278 = iVar2 - iVar3;
  DAT_00c63280 = iVar3 + iVar2;
  DAT_00c63274 = iVar1 - iVar4;
  DAT_00c6327c = iVar1 + iVar4;
  if (DAT_00c63278 < 0) {
    DAT_00c63278 = 0;
  }
  if (0x3ff < DAT_00c63280) {
    DAT_00c63280 = 0x3ff;
  }
  if (DAT_00c63274 < 0) {
    DAT_00c63274 = 0;
  }
  if (0x3ff < DAT_00c6327c) {
    DAT_00c6327c = 0x3ff;
  }
  return;
}

