
void __thiscall CameraClip_AttachBasis(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 local_34 [12];
  
  local_34[9] = 0;
  local_34[10] = 0;
  local_34[0xb] = 0x3f800000;
  local_34[0] = 0x3f800000;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0x3f800000;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0x3f800000;
  piVar1 = (int *)TheTypedLookup(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
                                 0x1038);
  uVar5 = 1;
  puVar3 = local_34 + 9;
  fVar4 = (float10)(**(code **)(*piVar1 + 0x18))(puVar3,1);
  Mat3_ReplaceByAxisAngleProduct((float)fVar4,puVar3,uVar5);
  puVar3 = local_34;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

