
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FacetHitC4e534_Plus8_AcceptSlope(int param_1)

{
  float fVar1;
  int iVar2;
  
  fVar1 = *(float *)(DAT_00c4e534 + 8 + param_1 * 0x34);
  iVar2 = DAT_00c4e534 + param_1 * 0x34;
  if (fVar1 < _DAT_0080dffc != (fVar1 == _DAT_0080dffc)) {
    if (DAT_007ffd74 <= *(float *)(iVar2 + 8)) {
      return 1;
    }
    fVar1 = -*(float *)(iVar2 + 8);
    if (fVar1 < _DAT_0080dffc != (fVar1 == _DAT_0080dffc)) {
      return 1;
    }
  }
  return 0;
}

