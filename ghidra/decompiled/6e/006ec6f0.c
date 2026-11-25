
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall SpellVisual_GetChainAttachPos(undefined4 *param_1,int *param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_1c [20];
  float local_8;
  
  if (param_2[0x36] == 0) {
    (**(code **)(*param_2 + 0x14))(param_1);
    return param_1;
  }
  iVar3 = M2Model_HasEventId(0x4c534324);
  if (iVar3 != 0) {
    M2Model_TransformEventPos(param_1,0x4c534324);
    return param_1;
  }
  local_8 = (float)param_2[0x24] * (float)param_2[0x2f] * _DAT_008012cc;
  puVar4 = (undefined4 *)(**(code **)(*param_2 + 0x14))(local_1c);
  fVar1 = (float)puVar4[2];
  uVar2 = puVar4[1];
  *param_1 = *puVar4;
  param_1[1] = uVar2;
  param_1[2] = local_8 + fVar1;
  return param_1;
}

