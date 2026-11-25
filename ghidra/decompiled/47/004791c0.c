
void __thiscall CharComponent_ApplyCacheSlot0Flag1(int param_1,int param_2,undefined4 param_3,char param_4)

{
  if (param_4 != '\0') {
    CACHEENTRY_ReplaceSlot228IfKeyDiffers(0,param_3,*(undefined4 *)(&DAT_00803bf8 + param_2 * 0x28));
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
    return;
  }
  CACHEENTRY_ReleaseSlot228AndClear248(0,*(undefined4 *)(&DAT_00803bf8 + param_2 * 0x28));
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  return;
}

