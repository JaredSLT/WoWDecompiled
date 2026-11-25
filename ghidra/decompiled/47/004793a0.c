
void __thiscall CharComponent_ApplyCacheSlot5Flag20(int param_1,int param_2,undefined4 param_3,char param_4)

{
  if (param_4 != '\0') {
    CACHEENTRY_ReplaceSlot228IfKeyDiffers(5,param_3,*(undefined4 *)(&DAT_00803c0c + param_2 * 0x28));
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
    return;
  }
  CACHEENTRY_ReleaseSlot228AndClear248(5,*(undefined4 *)(&DAT_00803c0c + param_2 * 0x28));
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x20;
  return;
}

