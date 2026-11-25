
void __thiscall ObjectMgr_CallbackMissingHashRepeat(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      ObjectMgr_CallbackMissingHashIndex(param_2,param_3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 4));
  }
  return;
}

