
undefined4 Movement_LerpPosByPendingTime(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = Movement_PendingEventPtr();
  iVar7 = (int)((ulonglong)uVar8 >> 0x20);
  iVar6 = (int)uVar8;
  if (iVar6 == 0) {
    *(undefined4 *)(iVar7 + 0x14c) = 0;
    return 0;
  }
  param_1 = *(int *)(iVar6 + 8) - param_1;
  if (param_1 < 0) {
    *(undefined4 *)(iVar7 + 0x14c) = 0;
    return 0;
  }
  fVar5 = (float)param_1 / (float)*(int *)(iVar7 + 0x14c);
  fVar1 = *(float *)(iVar6 + 0x14);
  fVar2 = *(float *)(iVar6 + 0x18);
  fVar3 = *(float *)(iVar6 + 0x14);
  fVar4 = *(float *)(iVar6 + 0x18);
  *param_2 = (*param_2 - *(float *)(iVar6 + 0x10)) * fVar5 + *(float *)(iVar6 + 0x10);
  param_2[1] = (param_2[1] - fVar1) * fVar5 + fVar3;
  param_2[2] = (param_2[2] - fVar2) * fVar5 + fVar4;
  return 1;
}

