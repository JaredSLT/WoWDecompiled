
void __thiscall M2Model_ApplyFloatBlockThenSubtractVec(int param_1,int param_2,byte *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pfVar1 = (float *)(param_2 * 0x54 + 0x24fc + param_1);
  M2Model_ApplyFloatBlockDirty(param_3);
  if (((*param_3 & 2) != 0) &&
     (((*param_4 != DAT_007ffd74 || (param_4[1] != DAT_007ffd74)) || (param_4[2] != DAT_007ffd74))))
  {
    fVar2 = *param_4;
    fVar3 = param_4[1];
    fVar4 = param_4[2];
    *(byte *)(pfVar1 + 0x14) = *(byte *)(pfVar1 + 0x14) | 2;
    pfVar1[3] = pfVar1[3];
    *pfVar1 = *pfVar1 - fVar2;
    pfVar1[1] = pfVar1[1] - fVar3;
    pfVar1[2] = pfVar1[2] - fVar4;
  }
  return;
}

