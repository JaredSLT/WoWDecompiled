
int __fastcall Texture_RewriteTgaBlpExt(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  
  if (param_1 != param_3) {
    SStr_CopyCapped(param_3,param_1,param_4);
  }
  if (param_2 == 0) {
    return 0;
  }
  puVar1 = (undefined1 *)SStr_ChrR_KeepLast();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
  }
  if (param_2 == 1) {
    SStr_AppendCapped(param_3,&DAT_0083574c,param_4);
    param_2 = 2;
  }
  else if (param_2 == 2) {
    SStr_AppendCapped(param_3,&DAT_00835754,param_4);
    return 1;
  }
  return param_2;
}

