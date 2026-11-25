
void __thiscall TheTriangleKernel_KeepCloserScaled(int param_1,ushort param_2)

{
  float *pfVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  
  uVar2 = param_2;
  uVar4 = (uint)param_2;
  if ((*(byte *)(param_1 + 0x50) & *(byte *)(*(int *)(param_1 + 4) + uVar4 * 2)) == 0) {
    *(ushort *)(&DAT_00ce26e8 + DAT_00ce26e0 * 2) = param_2;
    DAT_00ce26e0 = DAT_00ce26e0 + 1;
    *(byte *)(*(int *)(param_1 + 4) + uVar4 * 2) =
         *(byte *)(*(int *)(param_1 + 4) + uVar4 * 2) | 0x80;
    _param_2 = 0.0;
    cVar3 = TheTriangleKernel(*(int *)(param_1 + 0xc) + uVar4 * 6,&param_2,0,0x3b03126f);
    if (((cVar3 != '\0') && (DAT_007ffd74 <= _param_2)) &&
       (_param_2 < *(float *)(param_1 + 0x4c) != (_param_2 == *(float *)(param_1 + 0x4c)))) {
      *(float *)(param_1 + 0x4c) = _param_2;
      DAT_00cde648 = uVar2;
      DAT_00ce66fc = 1;
      **(float **)(param_1 + 0x10) = _param_2 * *(float *)(param_1 + 0x48);
      pfVar1 = *(float **)(param_1 + 0x10);
      if (*(float *)(param_1 + 0x14) < *pfVar1) {
        *pfVar1 = *(float *)(param_1 + 0x14);
        return;
      }
      *pfVar1 = *pfVar1;
    }
  }
  return;
}

