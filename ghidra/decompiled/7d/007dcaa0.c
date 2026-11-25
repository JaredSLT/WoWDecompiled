
int __fastcall SpanStore_WriteBytesAtIndexOrErr6(int *param_1,int param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  if ((param_2 < 0) || (param_1[4] < param_2)) {
    iVar1 = 6;
  }
  else if (((int)(param_1[1] + param_4) <= param_1[2]) || (iVar1 = FT_ReallocSpanStoreCount(), iVar1 == 0)) {
    *(int *)(param_1[6] + param_2 * 4) = *param_1 + param_1[1];
    *(uint *)(param_1[7] + param_2 * 4) = param_4;
    puVar3 = (undefined4 *)(*param_1 + param_1[1]);
    for (uVar2 = param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_3;
      param_3 = param_3 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar2 = param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_3;
      param_3 = (undefined4 *)((int)param_3 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    param_1[1] = param_1[1] + param_4;
    return 0;
  }
  return iVar1;
}

