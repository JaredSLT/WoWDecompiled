
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall CLayoutFrame_WriteScaledEdges(int param_1,float *param_2)

{
  float *pfVar1;
  
  CLayoutFrame_DirtyList34(param_2);
  pfVar1 = (float *)(param_1 + 0x40);
  *(float *)(param_1 + 0xb8) =
       *(float *)(param_1 + 200) * *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x44);
  *(float *)(param_1 + 0xc0) =
       *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 0xb4) = *(float *)(param_1 + 0xc4) * *(float *)(param_1 + 0x58) + *pfVar1;
  *(float *)(param_1 + 0xbc) =
       *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0xcc) * *(float *)(param_1 + 0x58);
  if ((_DAT_008029d4 <=
       ABS((param_2[3] - param_2[1]) - (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x44))))
     || (_DAT_008029d4 <= ABS((param_2[2] - *param_2) - (*(float *)(param_1 + 0x48) - *pfVar1)))) {
    if (*(int *)(param_1 + 0x188) != 0) {
      Backdrop_ApplyTextureAndColors(pfVar1);
    }
    (**(code **)(*(int *)(param_1 + -0x24) + 0x48))
              (*(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x44),
               *(float *)(param_1 + 0x48) - *pfVar1);
  }
  CSimpleTop_MarkStrataSlotPending(param_1 + -0x24);
  return;
}

