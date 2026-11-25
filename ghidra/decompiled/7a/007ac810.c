
/* re-view.md: introduced as the function */

void __fastcall CamRay_BackwardFromTarget(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((param_1 != 0) && (param_2 != (float *)0x0)) {
    fVar6 = *(float *)(param_1 + 0x8c);
    fVar1 = *(float *)(param_1 + 0x16c);
    fVar2 = *(float *)(param_1 + 0xf0);
    fVar3 = *(float *)(param_1 + 0xf4);
    fVar4 = *(float *)(param_1 + 0x68);
    fVar5 = *(float *)(param_1 + 0x6c);
    *param_2 = -(*(float *)(param_1 + 0x168) * *(float *)(param_1 + 0xf0)) * fVar6 +
               *(float *)(param_1 + 100);
    param_2[1] = fVar6 * -(fVar1 * fVar2) + fVar4;
    param_2[2] = -fVar3 * fVar6 + fVar5;
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

