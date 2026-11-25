
void __thiscall ObjectAlloc_ReleaseFullChunk(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x14);
  if (*(uint *)(*(int *)(param_1 + 8) + (param_2 / uVar1) * 0xc + 8) == uVar1) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  ObjectAlloc_ReleaseIndex(param_2 % uVar1,*(undefined4 *)(param_1 + 0x10),uVar1);
  return;
}

