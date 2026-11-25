
/* re-sim.md: introduced as the function */

void __fastcall Anim_LerpFloatAt98(undefined4 param_1,int param_2,short *param_3,int *param_4)

{
  float fVar1;
  
  Anim_KeyframeSearch(*(undefined4 *)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x9c),param_3,param_4);
  if (*param_3 == 0) {
    param_4[3] = *(int *)(*(int *)(param_3 + 0xc) + *param_4 * 4);
    return;
  }
  fVar1 = *(float *)(*(int *)(param_3 + 0xc) + *param_4 * 4);
  param_4[3] = (int)((*(float *)(*(int *)(param_3 + 0xc) + param_4[1] * 4) - fVar1) *
                     (float)param_4[2] + fVar1);
  if ((DAT_007ffd74 != *(float *)(param_2 + 0x10c)) && (param_3[1] == -1)) {
    Anim_KeyframeSearch(*(undefined4 *)(param_2 + 0xc4),*(undefined4 *)(param_2 + 200),param_3,param_4 + 4)
    ;
    fVar1 = *(float *)(*(int *)(param_3 + 0xc) + param_4[4] * 4);
    fVar1 = (*(float *)(*(int *)(param_3 + 0xc) + param_4[5] * 4) - fVar1) * (float)param_4[6] +
            fVar1;
    param_4[7] = (int)fVar1;
    param_4[3] = (int)((fVar1 - (float)param_4[3]) * *(float *)(param_2 + 0x10c) + (float)param_4[3]
                      );
  }
  return;
}

