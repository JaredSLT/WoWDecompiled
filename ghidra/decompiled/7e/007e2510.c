
int __thiscall Outline_CloseOnceAppendNearAf(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(char *)(param_1 + 0x50) == '\0') {
    *(undefined1 *)(param_1 + 0x50) = 1;
    iVar1 = Outline_EndContourGrowOne_NearAf();
    if (iVar1 == 0) {
      iVar1 = Outline_GrowAppendFlag1NearAf(param_2);
    }
  }
  return iVar1;
}

