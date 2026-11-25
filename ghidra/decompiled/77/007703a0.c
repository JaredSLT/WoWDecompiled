
undefined4 __thiscall CTexture_CopyNameIfCcTruncLast(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_1 + 0xcc) != 0) {
    pcVar1 = (char *)CTexture_NameAtCOrErr57();
    if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
      SStr_CopyCapped(param_2,pcVar1,param_3);
      puVar2 = (undefined1 *)SStr_ChrR_KeepLast();
      if (puVar2 != (undefined1 *)0x0) {
        *puVar2 = 0;
      }
      return 1;
    }
  }
  return 0;
}

