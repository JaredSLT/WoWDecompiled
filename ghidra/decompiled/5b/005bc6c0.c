
undefined4 __thiscall
CDataStore_GrowInline(int param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 param_5,
            uint *param_6,int param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar1 = param_2 + param_3;
  if (*param_6 < uVar1) {
    puVar3 = (undefined4 *)*param_4;
    if (puVar3 != (undefined4 *)(param_1 + 0x18)) {
      if (param_7 != 0) {
        uVar2 = SMem3_ReallocCopyZeroTail(puVar3,uVar1,param_7,param_8,0);
        *param_4 = uVar2;
        *param_6 = uVar1;
        return 1;
      }
      uVar2 = SMem3_ReallocCopyZeroTail(puVar3,uVar1,s__________engine_source_Base_CDat_0085e248,0x117,0);
      *param_4 = uVar2;
      *param_6 = uVar1;
      return 1;
    }
    if (uVar1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else if (param_7 == 0) {
      puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar1,s__________engine_source_Base_CDat_0085e248,0xf5,0);
    }
    else {
      puVar3 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(uVar1,param_7,param_8,0);
    }
    *param_4 = puVar3;
    uVar5 = *param_6;
    if (param_2 < *param_6) {
      uVar5 = param_2;
    }
    puVar6 = (undefined4 *)(param_1 + 0x18);
    for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar3 = puVar3 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar3 = *(undefined1 *)puVar6;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
    *param_6 = uVar1;
  }
  return 1;
}

