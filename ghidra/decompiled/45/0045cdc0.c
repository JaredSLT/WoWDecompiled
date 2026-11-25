
char * __fastcall LookupRecordName_DAT_00b061c8(int param_1)

{
  char *pcVar1;
  
  if (((-1 < param_1) && (param_1 < DAT_00b061c4)) &&
     (pcVar1 = (char *)(DAT_00b061c8 + param_1 * 0x4c), *pcVar1 != '\0')) {
    return pcVar1 + 4;
  }
  return (char *)0x0;
}

