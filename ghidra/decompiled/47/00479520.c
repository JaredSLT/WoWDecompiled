
void __thiscall CharComponent_ApplyCacheSlot7Flag80(int param_1,int param_2,undefined4 param_3,char param_4)

{
  if ((*(char *)(param_1 + 0xb) == '\0') && (param_4 != '\0')) {
    CACHEENTRY_ReplaceSlot228IfKeyDiffers(7,param_3,*(undefined4 *)(&DAT_00803c14 + param_2 * 0x28));
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x80;
    return;
  }
  CACHEENTRY_ReleaseSlot228AndClear248(7,*(undefined4 *)(&DAT_00803c14 + param_2 * 0x28));
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x80;
  return;
}

