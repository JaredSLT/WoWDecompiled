
void __thiscall MsgBuffer_AppendU16Run(uint *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  uVar1 = param_3 * 2;
  if (*param_1 < param_1[3] + uVar1) {
    MsgBuffer_SetCapacity(param_1[3] + uVar1);
  }
  puVar3 = (undefined4 *)(param_1[4] + param_1[3]);
  for (uVar2 = (param_3 & 0x7fffffff) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar3 = *param_2;
    param_2 = param_2 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar2 = uVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  param_1[3] = param_1[3] + uVar1;
  return;
}

