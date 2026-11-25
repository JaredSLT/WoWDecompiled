
void __thiscall LCDStreamingText_CopyText34IfDiff(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 != 0) {
    iVar1 = SStr_CmpN(param_1 + 0x34,param_2,0x7fffffff);
    if (iVar1 != 0) {
      SStr_CopyCapped(param_1 + 0x34,param_2,0x100);
      uVar2 = SStr_Len(param_2);
      *(undefined4 *)(param_1 + 0x13c) = uVar2;
      *(undefined4 *)(param_1 + 0x150) = 0;
      *(undefined4 *)(param_1 + 0x154) = 0;
      *(undefined4 *)(param_1 + 0x144) = 1;
    }
  }
  return;
}

