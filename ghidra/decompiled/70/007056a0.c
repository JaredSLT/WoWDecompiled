
undefined4 __thiscall FrameScriptObject_Variable_RehashIfChainDeep(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (*(uint *)(param_1 + 0x24) < 0x1fff) {
    if (*(uint *)(param_1 + 0x10) < 4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    else {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) - 3;
    }
    uVar2 = *(uint *)(*(int *)(param_1 + 0x1c) + 8 + param_2 * 0xc);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
    for (; ((uVar2 & 1) == 0 && (uVar2 != 0));
        uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + param_2 * 0xc) + uVar2 + 4)) {
      uVar1 = *(int *)(param_1 + 0x10) + 1;
      *(uint *)(param_1 + 0x10) = uVar1;
      if (0xd < uVar1) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        FrameScriptObject_Variable_ResetBuckets(*(int *)(param_1 + 0x24) * 2 + 2);
        return 1;
      }
    }
  }
  return 0;
}

