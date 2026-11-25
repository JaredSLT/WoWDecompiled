
void __fastcall Sha1_UpdateBytes(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_8;
  
  uVar2 = *(uint *)(param_1 + 0x14) + param_3 * 8;
  uVar1 = *(uint *)(param_1 + 0x14) >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = uVar2;
  if (uVar2 < param_3 * 8) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  *(uint *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (param_3 >> 0x1d);
  if (uVar1 + param_3 < 0x40) {
    local_8 = 0;
  }
  else {
    local_8 = -uVar1 + 0x40;
    puVar3 = param_2;
    puVar4 = (undefined4 *)(uVar1 + 0x1c + param_1);
    for (uVar2 = local_8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = local_8 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    Sha1_AddBlockToState();
    for (uVar2 = -uVar1 + 0x7f; uVar2 < param_3; uVar2 = uVar2 + 0x40) {
      Sha1_AddBlockToState();
      local_8 = local_8 + 0x40;
    }
    uVar1 = 0;
  }
  puVar3 = (undefined4 *)(local_8 + (int)param_2);
  puVar4 = (undefined4 *)(uVar1 + 0x1c + param_1);
  for (uVar2 = param_3 - local_8 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  for (uVar2 = param_3 - local_8 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  return;
}

