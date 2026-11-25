
void __thiscall MsgBuffer_AppendBytes2(uint *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  if (*param_1 < param_1[3] + param_3) {
    MsgBuffer_SetCapacity(param_1[3] + param_3);
  }
  puVar2 = (undefined4 *)(param_1[4] + param_1[3]);
  for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  param_1[3] = param_1[3] + param_3;
  return;
}

