
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FontCell_WriteUv(int param_1,int param_2,int param_3)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)_DAT_0080a8ac;
  *(float *)(param_1 + 0x60) = (float)(param_2 * param_3) * _DAT_0080a8ac;
  fVar1 = (float)(uint)(param_2 * param_3 + param_3) * _DAT_0080a8ac;
  *(float *)(param_1 + 100) = (float)(fVar2 * (float10)*(uint *)(param_1 + 0x30));
  *(float *)(param_1 + 0x68) = fVar1;
  *(float *)(param_1 + 0x6c) =
       (float)(((float10)*(uint *)(param_1 + 0x48) + (float10)*(uint *)(param_1 + 0x30)) *
              (float10)_DAT_0080a8ac);
  return;
}

