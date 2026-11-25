
int __thiscall Outline_CloseOnceAppendNearSpan(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(char *)(param_1 + 0x50) == '\0') {
    *(undefined1 *)(param_1 + 0x50) = 1;
    iVar1 = Outline_EndContourGrowOne_NearSpan();
    if (iVar1 == 0) {
      iVar1 = Outline_GrowAppendFlag1NearSpan(param_2);
    }
  }
  return iVar1;
}

