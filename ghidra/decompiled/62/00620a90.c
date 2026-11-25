
void __thiscall CEffect_BuildFacingMatrix(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 local_50 [19];
  
  piVar1 = param_3;
  local_50[0] = 0x3f800000;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  local_50[4] = 0;
  local_50[5] = 0x3f800000;
  local_50[6] = 0;
  local_50[7] = 0;
  local_50[8] = 0;
  local_50[9] = 0;
  local_50[10] = 0x3f800000;
  local_50[0xb] = 0;
  local_50[0xc] = 0;
  local_50[0xd] = 0;
  local_50[0xe] = 0;
  local_50[0xf] = 0x3f800000;
  Mat44_AddTransformedOffset(param_1 + 0x12);
  cVar2 = CEffect_FacingMatrixFlags();
  if (cVar2 != '\0') {
    CEffect_FormatFacingTrouble(*param_1,param_3);
  }
  uVar6 = 1;
  puVar4 = local_50 + 0x10;
  local_50[0x10] = 0;
  local_50[0x11] = 0;
  local_50[0x12] = 0x3f800000;
  fVar5 = (float10)(**(code **)(*param_3 + 0x18))(puVar4,1);
  Mat4_ApplyAxisAngleProduct((float)fVar5,puVar4,uVar6);
  cVar2 = CEffect_FacingMatrixFlags();
  if (cVar2 != '\0') {
    CEffect_FormatFacingTrouble(*param_1,param_3);
  }
  fVar5 = (float10)(**(code **)(*param_3 + 0x1c))();
  param_3 = (int *)(float)fVar5;
  if (fVar5 < (float10)DAT_007ffd74 != (fVar5 == (float10)DAT_007ffd74)) {
    param_3 = (int *)0x3f800000;
  }
  Mat44_ScaleBasisUniform(param_3);
  cVar2 = CEffect_FacingMatrixFlags();
  if (cVar2 != '\0') {
    CEffect_FormatFacingTrouble(*param_1,piVar1);
  }
  puVar4 = local_50;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_2 = *puVar4;
    puVar4 = puVar4 + 1;
    param_2 = param_2 + 1;
  }
  return;
}

