
void __thiscall MsgBuffer_AppendDwordRun2(uint *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = param_1[3] + param_3 * 4;
  if (*param_1 < uVar1) {
    MsgBuffer_SetCapacity(uVar1);
  }
  puVar3 = (undefined4 *)(param_1[4] + param_1[3]);
  for (uVar1 = param_3 & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  param_1[3] = param_1[3] + param_3 * 4;
  return;
}

