
void __fastcall GameObject_C_RebuildMatrixReload(int *param_1)

{
  byte bVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  float10 fVar9;
  undefined1 local_5c [24];
  undefined1 local_44 [24];
  undefined1 local_2c [12];
  undefined1 local_20 [24];
  int *local_8;
  
  param_1[0x95] = 0x3f800000;
  param_1[0x90] = 0x3f800000;
  param_1[0x8b] = 0x3f800000;
  param_1[0x86] = 0x3f800000;
  param_1[0x94] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x91] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x8a] = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x87] = 0;
  local_8 = param_1;
  uVar4 = (**(code **)(*param_1 + 0x14))(local_20);
  Mat44_AddTransformedOffset(uVar4);
  StoreTheProduct16(param_1[0x44] + 0x10);
  fVar9 = (float10)(**(code **)(*param_1 + 0x1c))();
  Mat44_ScaleBasisUniform((float)fVar9);
  piVar5 = (int *)M2Model_CopyBoundBox(local_2c);
  piVar2 = local_8;
  piVar8 = param_1 + 0x30;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar8 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar8 = piVar8 + 1;
  }
  local_8[0x2f] = (int)((float)param_1[0x35] - (float)param_1[0x32]);
  if (local_8[0x38] != 0) {
    pfVar6 = (float *)M2Model_CopyBoxAtD0(local_5c);
    C3Vector_StoreXYZ(*pfVar6 + pfVar6[3],pfVar6[4] + pfVar6[1],pfVar6[5] + pfVar6[2]);
    C3Vector_ScaleByFloat(0x3f000000);
    Entity_ApplyMat3PosToQuatAabb(piVar2 + 0x30,local_20,1);
  }
  M2Model_StoreMatrixAtBc(param_1 + 0x86);
  M2Model_CopyBoxAtD0(local_44);
  Aabb6_DupPoint30ThenAccum20(piVar2 + 0x98);
  cVar3 = (**(code **)(*(int *)piVar2[0x84] + 4))();
  if (cVar3 != '\0') {
    if ((((float)piVar2[0x9b] <= (float)piVar2[0x98]) ||
        ((float)piVar2[0x9c] <= (float)piVar2[0x99])) ||
       ((float)piVar2[0x9d] <= (float)piVar2[0x9a])) {
      bVar1 = 0;
    }
    else {
      bVar1 = 1;
    }
    piVar2[0xa1] = (uint)bVar1;
  }
  GameObject_ReloadRowTexturesAndModels();
  (**(code **)(*(int *)piVar2[0x84] + 0x78))();
  if (piVar2[0xa0] != 0) {
    GameObject_C_PlayAnimOrStore280(piVar2[0xa0]);
  }
  StoreArgAt18(1);
  return;
}

