
void __thiscall LCD_BASE_CopyBuf60IfCmpDiff(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 0) {
    iVar1 = SStr_CmpN(param_1 + 0x18,param_2,0x7fffffff);
    if (iVar1 != 0) {
      SStr_CopyCapped(param_1 + 0x18,param_2,0x100);
      param_1[0x16] = 1;
      (**(code **)(*param_1 + 0x38))();
    }
  }
  return;
}

