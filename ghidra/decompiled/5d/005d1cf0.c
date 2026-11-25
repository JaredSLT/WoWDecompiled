
void __thiscall Grunt_Sha1CopyWindowRefill20(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_3 != 0) {
    if (*(uint *)(param_1 + 0x3c) < param_3) {
      do {
        uVar2 = *(uint *)(param_1 + 0x3c);
        puVar3 = (undefined4 *)((param_1 - uVar2) + 0x3c);
        puVar4 = param_2;
        for (uVar1 = uVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar4 = puVar4 + 1;
        }
        for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          *(undefined1 *)puVar4 = *(undefined1 *)puVar3;
          puVar3 = (undefined4 *)((int)puVar3 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        param_2 = (undefined4 *)((int)param_2 + *(int *)(param_1 + 0x3c));
        param_3 = param_3 - *(int *)(param_1 + 0x3c);
        Grunt_Sha1StoreInitWords();
        Sha1_UpdateBytes(0x14);
        Sha1_UpdateBytes(0x14);
        Sha1_UpdateBytes(0x14);
        Sha1_WriteDigest20();
        *(undefined4 *)(param_1 + 0x3c) = 0x14;
      } while (0x14 < param_3);
    }
    if (param_3 != 0) {
      puVar3 = (undefined4 *)((param_1 - *(int *)(param_1 + 0x3c)) + 0x3c);
      for (uVar2 = param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_2 = *puVar3;
        puVar3 = puVar3 + 1;
        param_2 = param_2 + 1;
      }
      for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)param_2 = *(undefined1 *)puVar3;
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        param_2 = (undefined4 *)((int)param_2 + 1);
      }
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - param_3;
    }
  }
  return;
}

