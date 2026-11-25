
void __thiscall GxBatch_AccumPrimBytes(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  
  iVar4 = 0;
  uVar3 = 0;
  piVar1 = (int *)(param_1 + 0x26d8);
  do {
    if ((*(uint *)(param_1 + 0x27d8) & 1 << ((byte)uVar3 & 0x1f)) != 0) {
      iVar4 = iVar4 + *(int *)(&DAT_00809d34 + *piVar1 * 4);
    }
    uVar3 = uVar3 + 1;
    piVar1 = piVar1 + 4;
  } while (uVar3 < 0xd);
  if (param_3 != 0) {
    puVar5 = (ushort *)(param_2 + 8);
    param_2 = param_3;
    do {
      if (param_4 == 0) {
        iVar2 = GxBatch_DivideCountMinusBias(*(undefined4 *)(puVar5 + -4),*puVar5);
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar2;
        *(uint *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + (uint)*puVar5 * iVar4;
      }
      else {
        iVar2 = GxBatch_DivideCountMinusBias(*(undefined4 *)(puVar5 + -4),*puVar5);
        *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + iVar2;
        *(uint *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + (uint)*puVar5 * 2;
        *(uint *)(param_1 + 0x9c) =
             *(int *)(param_1 + 0x9c) + ((uint)puVar5[2] - (uint)puVar5[1]) * iVar4;
      }
      puVar5 = puVar5 + 8;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + param_3;
    return;
  }
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x80);
  return;
}

