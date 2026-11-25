
void __thiscall CACHEENTRY_ReplaceSlot228IfKeyDiffers(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x3c) == '\0') {
    param_4 = param_2 * 0x10 + param_4;
    iVar1 = *(int *)(param_1 + 0x248 + param_4 * 4);
    if ((iVar1 == 0) ||
       (*(int *)(iVar1 + 0x38 + param_2 * 4) != *(int *)(param_3 + 0x38 + param_2 * 4))) {
      if (*(int *)(param_1 + 0x228 + param_4 * 4) != 0) {
        CACHEENTRY_ReleaseWhenRefBcHitsZero();
        *(undefined4 *)(param_1 + 0x228 + param_4 * 4) = 0;
      }
      *(int *)(param_1 + 0x248 + param_4 * 4) = param_3;
    }
  }
  return;
}

