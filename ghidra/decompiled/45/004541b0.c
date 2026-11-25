
void __thiscall HornerBlend4Vec3_LerpOrLoad_b05e10(int param_1,int param_2,float param_3,float *param_4)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar11 = *(int *)(param_1 + 0x10);
    iVar3 = param_2 * 3 + 6;
    iVar1 = iVar11 + iVar3 * 4;
    iVar4 = param_2 * 3 + 3;
    pfVar2 = (float *)(iVar11 + iVar4 * 4);
    fVar5 = *(float *)(iVar1 + 4);
    fVar6 = pfVar2[1];
    fVar7 = *(float *)(iVar1 + 8);
    fVar8 = pfVar2[2];
    fVar9 = pfVar2[1];
    fVar10 = pfVar2[2];
    *param_4 = (*(float *)(iVar11 + iVar3 * 4) - *(float *)(iVar11 + iVar4 * 4)) * param_3 + *pfVar2
    ;
    param_4[1] = (fVar5 - fVar6) * param_3 + fVar9;
    param_4[2] = (fVar7 - fVar8) * param_3 + fVar10;
    return;
  }
  HornerBlend4Vec3_LoadThenEval(param_2,param_3,&DAT_00b05e10,param_4);
  return;
}

