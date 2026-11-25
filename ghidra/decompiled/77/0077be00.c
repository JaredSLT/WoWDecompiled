
void __thiscall CSimpleEditBox_ReplaceTextIfDiffers(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined **local_14;
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x35c) != *(int *)(param_1 + 0x360)) {
    *(undefined4 *)(param_1 + 0x360) = 0;
    *(undefined4 *)(param_1 + 0x35c) = 0;
    *(uint *)(param_1 + 0x31c) = *(uint *)(param_1 + 0x31c) | 2;
  }
  iVar1 = SStr_CmpN(param_2,*(undefined4 *)(param_1 + 0x32c),0x7fffffff);
  if (iVar1 != 0) {
    CSimpleEditBox_EraseZeroToTextLen();
    CSimpleEditBox_Step_2(param_2,param_3,0,0);
    if (*(int *)(param_1 + 0x420) != 0) {
      FrameScript_PushObjectCallHandler(param_1 + 0x420);
    }
    if (*(int **)(param_1 + 0x3c8) != (int *)0x0) {
      local_c = *(undefined4 *)(param_1 + 0x3c4);
      local_10 = 0;
      local_14 = &PTR_FUN_0081c898;
      local_8 = param_1;
      (**(code **)(**(int **)(param_1 + 0x3c8) + 0x10))(&local_14);
    }
  }
  return;
}

