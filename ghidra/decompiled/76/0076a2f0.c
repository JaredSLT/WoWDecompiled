
void __thiscall CSimpleFrame_LoadInheritedAndScripts(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  *(undefined4 *)(param_1 + 0x114) = 0;
  if (*(int *)(param_1 + 0xd4) != 0) {
    CLayoutFrame_SetDeferBit2(0);
    if (*(int *)(param_1 + 0xa8) != 0) {
      CLayoutFrame_SetDeferBit2(0);
    }
    uVar1 = *(uint *)(param_1 + 0x1b8);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 4)) {
      if (*(int *)(*(int *)(uVar1 + 8) + 200) != 0) {
        CLayoutFrame_SetDeferBit2(0);
      }
    }
  }
  CSimpleFrame_LoadInheritedFrames(param_2,param_3);
  if (*(int *)(param_1 + 0x118) != 0) {
    FrameScript_PushObjectCallHandler(param_1 + 0x118);
  }
  if (((*(int *)(param_1 + 0xd4) != 0) && (*(int *)(param_1 + 0x130) != 0)) &&
     (*(int *)(param_1 + 0x114) == 0)) {
    FrameScript_PushObjectCallHandler(param_1 + 0x130);
  }
  return;
}

