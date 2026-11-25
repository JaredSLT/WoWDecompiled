
void __thiscall Movement_StoreArcStepXY(int param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float10 fVar5;
  
  fVar2 = *(float *)(param_1 + 0x84);
  if (param_3 == (float *)0x0) {
    fVar5 = (float10)MoveFlag_Signed9cFrom10or20();
  }
  else {
    fVar5 = (float10)*param_3;
  }
  fVar1 = (float)((float10)fVar2 / fVar5);
  fVar3 = (float10)fcos((float10)(float)(fVar5 * (float10)param_2));
  fVar5 = (float10)fsin((float10)(float)(fVar5 * (float10)param_2));
  fVar4 = fVar1 - (float)fVar3 * fVar1;
  *param_4 = ((float)fVar5 * fVar1 * *(float *)(param_1 + 0x68) - fVar4 * *(float *)(param_1 + 0x6c)
             ) * *(float *)(param_1 + 0x70);
  param_4[1] = ((float)fVar5 * fVar1 * *(float *)(param_1 + 0x6c) +
               fVar4 * *(float *)(param_1 + 0x68)) * *(float *)(param_1 + 0x70);
  param_4[2] = fVar2 * *(float *)(param_1 + 0x74) * param_2;
  return;
}

