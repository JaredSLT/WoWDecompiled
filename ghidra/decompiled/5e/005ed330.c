
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 Player_C_BindPointInRange(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  fVar1 = _DAT_0080ae54 * _DAT_0080308c;
  fVar2 = _DAT_00c4c274 - *param_1;
  fVar3 = _DAT_00c4c278 - param_1[1];
  fVar4 = _DAT_00c4c27c - param_1[2];
  if (DAT_00c4d4e0 != 0) {
    iVar5 = ObjectMgr_ReadFieldCCOrZero();
    if ((iVar5 == DAT_00c4d6a8) && (fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2 <= fVar1 * fVar1))
    {
      return 1;
    }
  }
  return 0;
}

