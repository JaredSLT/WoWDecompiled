
void __thiscall CSimpleFontBatch_AppendRecord(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = CSimpleTexture_GpuObjectIfCc();
  if (iVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    if (*(uint *)(param_1 + 0xc) < iVar1 + 1U) {
      CSimpleBatchedTexture_GrowArray((iVar1 + 1U) - *(uint *)(param_1 + 0xc),1);
    }
    *(int *)(param_1 + 0xc) = iVar1 + 1;
    piVar3 = (int *)(iVar1 * 0x1c + *(int *)(param_1 + 0x10));
    *piVar3 = iVar2;
    piVar3[1] = param_2 + 0xd4;
    piVar3[2] = param_2 + 0x104;
    piVar3[3] = *(int *)(param_2 + 0xd0);
    if (*(int *)(param_2 + 0xb4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_2 + 0xb8);
    }
    piVar3[4] = iVar2;
    piVar3[5] = -(uint)(1 < *(uint *)(param_2 + 0xb4)) & 4;
    piVar3[6] = *(int *)(param_2 + 0x128);
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}

