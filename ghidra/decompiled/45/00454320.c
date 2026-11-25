
float10 __thiscall HornerBlend4Vec3_KeyDeltaLenOrSum_b05e10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    iVar2 = param_2 * 3 + 3;
    iVar3 = param_2 * 3 + 6;
    iVar1 = iVar4 + iVar3 * 4;
    fVar5 = (float10)*(float *)(iVar4 + iVar3 * 4) - (float10)*(float *)(iVar4 + iVar2 * 4);
    iVar4 = iVar4 + iVar2 * 4;
    fVar6 = (float10)*(float *)(iVar1 + 4) - (float10)*(float *)(iVar4 + 4);
    fVar7 = (float10)*(float *)(iVar1 + 8) - (float10)*(float *)(iVar4 + 8);
    return SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7);
  }
  fVar5 = (float10)HornerBlend4Vec3_SumStepChord(param_2,&DAT_00b05e10);
  return fVar5;
}

