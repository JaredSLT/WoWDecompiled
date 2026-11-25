
/* re-sim.md: introduced as the function */

void __fastcall M2Anim_SampleQuaternion(undefined4 param_1,int param_2,short *param_3,int *param_4)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int iVar6;
  
  Anim_KeyframeSearch(*(undefined4 *)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x9c),param_3,param_4);
  if (*param_3 == 0) {
    piVar4 = (int *)(*param_4 * 0x10 + *(int *)(param_3 + 0xc));
    param_4[3] = *piVar4;
    param_4[4] = piVar4[1];
    param_4[5] = piVar4[2];
    param_4[6] = piVar4[3];
    return;
  }
  iVar3 = *(int *)(param_3 + 0xc);
  fVar2 = (float)param_4[2];
  pfVar5 = (float *)(*param_4 * 0x10 + iVar3);
  iVar6 = param_4[1] * 0x10 + iVar3;
  pfVar1 = (float *)(param_4 + 3);
  *pfVar1 = (*(float *)(param_4[1] * 0x10 + iVar3) - *pfVar5) * fVar2 + *pfVar5;
  param_4[4] = (int)((*(float *)(iVar6 + 4) - pfVar5[1]) * fVar2 + pfVar5[1]);
  param_4[5] = (int)((*(float *)(iVar6 + 8) - pfVar5[2]) * fVar2 + pfVar5[2]);
  param_4[6] = (int)((*(float *)(iVar6 + 0xc) - pfVar5[3]) * fVar2 + pfVar5[3]);
  if ((DAT_007ffd74 != *(float *)(param_2 + 0x10c)) && (param_3[1] == -1)) {
    Anim_KeyframeSearch(*(undefined4 *)(param_2 + 0xc4),*(undefined4 *)(param_2 + 200),param_3,param_4 + 7)
    ;
    fVar2 = (float)param_4[9];
    iVar3 = *(int *)(param_3 + 0xc);
    iVar6 = param_4[8] * 0x10 + iVar3;
    pfVar5 = (float *)(param_4[7] * 0x10 + iVar3);
    param_4[10] = (int)((*(float *)(param_4[8] * 0x10 + iVar3) -
                        *(float *)(param_4[7] * 0x10 + iVar3)) * fVar2 + *pfVar5);
    param_4[0xb] = (int)((*(float *)(iVar6 + 4) - pfVar5[1]) * fVar2 + pfVar5[1]);
    param_4[0xc] = (int)((*(float *)(iVar6 + 8) - pfVar5[2]) * fVar2 + pfVar5[2]);
    param_4[0xd] = (int)((*(float *)(iVar6 + 0xc) - pfVar5[3]) * fVar2 + pfVar5[3]);
    thunk_D3DX_ApplyDisablePSGPThenIndirect(pfVar1,pfVar1,param_4 + 10,*(undefined4 *)(param_2 + 0x10c));
  }
  return;
}

