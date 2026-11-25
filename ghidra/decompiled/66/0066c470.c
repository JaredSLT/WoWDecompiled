
bool DbgHelp_StoreModuleName(char *param_1,uint param_2,uint *param_3)

{
  uint *_Dest;
  uint uVar1;
  
  uVar1 = *param_3;
  *param_3 = uVar1 + 1;
  _Dest = param_3 + uVar1 * 0x41 + 1;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    param_1 = s_<unknown>_00866b78;
  }
  _strncpy((char *)_Dest,param_1,0xff);
  *(char *)((int)_Dest + 0xff) = '\0';
  _Dest[0x40] = param_2;
  return *param_3 < 0x100;
}

