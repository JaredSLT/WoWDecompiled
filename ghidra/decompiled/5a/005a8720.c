
undefined4 __fastcall Blp_ByteSizeMip0(int param_1)

{
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0xc) == '\x02') {
    return *(undefined4 *)(param_1 + 0x58);
  }
  Blp_MipByteSizeAndPitch(2,0,&local_8,local_c);
  return local_8;
}

