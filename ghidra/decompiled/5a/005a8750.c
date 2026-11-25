
int __thiscall Blp_ByteSizeForMip(int param_1,int param_2)

{
  int local_8;
  
  if (*(char *)(param_1 + 0xc) == '\x02') {
    return *(int *)(param_1 + 0x58 + param_2 * 4);
  }
  local_8 = param_1;
  Blp_MipByteSizeAndPitch(2,param_2,&param_2,&local_8);
  return param_2;
}

