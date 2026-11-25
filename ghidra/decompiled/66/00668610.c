
undefined4 __fastcall ZipReadObj_Release(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int *)(*param_1 + 0x18) + 0x10c);
  *piVar1 = *piVar1 + -1;
  if ((*(byte *)(param_1 + 1) & 4) != 0) {
    zlib_inflateEnd();
  }
  SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  return 1;
}

