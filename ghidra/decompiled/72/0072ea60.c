
void __thiscall LCDStreamingText_SetText(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = SStr_CmpN(param_1 + 0x160,param_2,0x7fffffff);
    if (iVar1 != 0) {
      SStr_CopyCapped(param_1 + 0x160,param_2,0x100);
      *(undefined4 *)(param_1 + 0x58) = 1;
    }
  }
  return;
}

