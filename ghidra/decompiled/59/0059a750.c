
void CGxBuf_CopyIntoLockedPool(undefined4 param_1,undefined4 *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  Node1e_SetFlagClear1fAddA8(param_1,param_2,param_3,param_4);
  iVar1 = CGxDeviceD3d_LockPoolBufOrAlloc(param_1);
  puVar3 = (undefined4 *)(param_4 + iVar1);
  for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (param_3 = param_3 & 3; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  GxBuf_MarkValidOrClear(param_1);
  return;
}

