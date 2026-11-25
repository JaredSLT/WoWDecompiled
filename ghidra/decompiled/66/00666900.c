
void LimbVec_CopyOutExportedBytes(int param_1,undefined4 *param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  LimbVec_ClearCountThenExport();
  uVar1 = *(uint *)(param_1 + 0x15c);
  if (param_3 <= *(uint *)(param_1 + 0x15c)) {
    uVar1 = param_3;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x160);
  for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *param_2 = *puVar3;
    puVar3 = puVar3 + 1;
    param_2 = param_2 + 1;
  }
  for (uVar2 = uVar1 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_2 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    param_2 = (undefined4 *)((int)param_2 + 1);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar1;
  }
  return;
}

