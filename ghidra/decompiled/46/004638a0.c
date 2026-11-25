
void __thiscall
ObjectMgr_CallbackMissingHashIndex(int param_1,code *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_5 != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      if (uVar1 < param_5) {
        puVar2 = (uint *)(*(int *)(param_1 + 4) + uVar1 * 4);
        do {
          if (*puVar2 == uVar3) goto LAB_004638e1;
          uVar1 = uVar1 + 1;
          puVar2 = puVar2 + 1;
        } while (uVar1 < param_5);
      }
      ObjectMgr_HashBucketScaledAddr(uVar3,param_4,param_5);
      (*param_2)();
LAB_004638e1:
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_5);
  }
  return;
}

