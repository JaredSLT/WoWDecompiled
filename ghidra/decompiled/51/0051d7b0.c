
undefined4 __fastcall AddOn_ParseTocIfDirectory(int param_1)

{
  if (((*(byte *)(param_1 + 4) & 0x10) != 0) && (*(char *)(param_1 + 8) != '.')) {
    ParseAddOnToc();
  }
  return 0;
}

