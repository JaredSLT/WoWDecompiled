
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall M2Model_StoreBoundCenter(int param_1,float *param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    CM2Model_ReportStalled(0);
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x30) + 0x130);
  fVar2 = (*(float *)(iVar1 + 0xb4) + *(float *)(iVar1 + 0xc0)) * _DAT_007ffa24;
  fVar3 = (*(float *)(iVar1 + 0xc4) + *(float *)(iVar1 + 0xb8)) * _DAT_007ffa24;
  fVar4 = (*(float *)(iVar1 + 200) + *(float *)(iVar1 + 0xbc)) * _DAT_007ffa24;
  param_2[3] = *(float *)(iVar1 + 0xcc);
  *param_2 = fVar2;
  param_2[1] = fVar3;
  param_2[2] = fVar4;
  return;
}

