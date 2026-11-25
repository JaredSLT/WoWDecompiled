
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall IntegrateParam2VelPos_Field1c_DAT_007ffd74(int param_1,int param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x1c);
  fVar2 = param_3 * param_3 * _DAT_007ffa24;
  fVar3 = DAT_007ffd74 * fVar2;
  *(float *)(param_2 + 8) = param_3 * *(float *)(param_2 + 0x14) + fVar3 + *(float *)(param_2 + 8);
  *(float *)(param_2 + 0xc) =
       param_3 * *(float *)(param_2 + 0x18) + fVar3 + *(float *)(param_2 + 0xc);
  *(float *)(param_2 + 0x10) =
       param_3 * *(float *)(param_2 + 0x1c) + -fVar1 * fVar2 + *(float *)(param_2 + 0x10);
  fVar2 = param_3 * DAT_007ffd74;
  *(float *)(param_2 + 0x14) = fVar2 + *(float *)(param_2 + 0x14);
  *(float *)(param_2 + 0x18) = fVar2 + *(float *)(param_2 + 0x18);
  *(float *)(param_2 + 0x1c) = -fVar1 * param_3 + *(float *)(param_2 + 0x1c);
  return;
}

