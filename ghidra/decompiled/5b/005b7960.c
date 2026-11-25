
undefined4 __thiscall
CDataStore_GrowFixed(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 param_5,
            uint *param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar3 = *param_6;
  uVar1 = param_3 + param_2;
  if (uVar3 <= uVar1) {
    if ((*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) &&
       (uVar1 <= *(uint *)(param_1 + 0x1c))) {
      if ((undefined4 *)*param_4 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*param_4;
        puVar5 = *(undefined4 **)(param_1 + 0x18);
        for (uVar1 = uVar3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar5 = puVar5 + 1;
        }
        for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = *(undefined1 *)puVar2;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
      }
      *param_4 = *(undefined4 *)(param_1 + 0x18);
      *param_6 = *(uint *)(param_1 + 0x1c);
      return 1;
    }
    uVar3 = *(int *)(param_1 + 0x24) + -1 + uVar1 & ~(*(int *)(param_1 + 0x24) - 1U);
    if (uVar3 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else if (param_7 == 0) {
      puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar3,s__________engine_source_Base_CDat_0085e248,0xf5,0);
    }
    else {
      puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar3,param_7,param_8,0);
    }
    uVar1 = *param_6;
    puVar5 = (undefined4 *)*param_4;
    puVar6 = puVar2;
    for (uVar4 = uVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)puVar5;
      puVar5 = (undefined4 *)((int)puVar5 + 1);
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    *param_4 = puVar2;
    *param_6 = uVar3;
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return 1;
}

