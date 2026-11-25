
void __fastcall FrameStack_WalkWriteLayoutLines(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  
  if ((param_3 != 0) && (param_2 != -1)) {
    uVar1 = *(uint *)(param_3 + 0xcc4);
    if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
      uVar1 = 0;
    }
    for (; ((uVar1 & 1) == 0 && (uVar1 != 0));
        uVar1 = *(uint *)(*(int *)(param_3 + 0xcbc) + uVar1 + 4)) {
      FrameStack_WriteFrameLevelXYWH();
    }
  }
  return;
}

