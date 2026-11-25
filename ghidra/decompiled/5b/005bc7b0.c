
void __thiscall CDataStore_DetachInline(undefined4 *param_1,undefined4 *param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  
  puVar1 = param_4;
  local_8 = param_1;
  CDataStore_DetachBuffer(&local_8,&param_4,param_4);
  if ((local_8 == param_1 + 6) && (param_4 != (uint *)0x0)) {
    local_8 = (undefined4 *)
              SMem3_AllocThenZeroIfFlag8(param_4,s__________engine_source_Base_CDat_0085e248,0x457,0);
    puVar3 = param_1 + 6;
    puVar4 = local_8;
    for (uVar2 = (uint)param_4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = (uint)param_4 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    if (puVar1 != (uint *)0x0) {
      *puVar1 = (uint)param_4;
    }
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = local_8;
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)param_4;
  }
  return;
}

