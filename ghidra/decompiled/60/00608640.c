
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall Unit_C_OutVecFromAttachOrRaisedZ(int *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  
  cVar4 = ((*(int *)(param_1[0x44] + 0x1fc) < 1) - 1U & 0xb) + 0x12;
  iVar3 = M2Model_HasAttachment(cVar4);
  if (iVar3 != 0) {
    M2Model_TransformAttachPoint(param_2,cVar4);
    return param_2;
  }
  (**(code **)(*param_1 + 0x14))(&local_10);
  fVar1 = (float)param_1[0x24];
  fVar2 = (float)param_1[0x2f];
  *param_2 = local_10;
  fVar1 = fVar1 * fVar2 * _DAT_0080c5d0;
  param_2[1] = local_c;
  param_2[2] = fVar1 + local_8;
  return param_2;
}

