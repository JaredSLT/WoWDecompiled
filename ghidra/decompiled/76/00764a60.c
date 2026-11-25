
void __thiscall CSimpleTop_OrStrataLevelBit(int param_1,int param_2,byte param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0xcd4 + *(int *)(param_2 + 0xc0) * 4);
  puVar1 = (uint *)(*(int *)(puVar2[5] + *(int *)(param_2 + 0xc4) * 4) + 0x10c);
  *puVar1 = *puVar1 | 1 << (param_3 & 0x1f);
  *puVar2 = 1;
  return;
}

