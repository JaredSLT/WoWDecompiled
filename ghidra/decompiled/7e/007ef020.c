
undefined4 XML_normal_CdataSectOpenTok(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_3 - (int)param_2 < 6) {
    return 0xffffffff;
  }
  iVar1 = 0;
  do {
    if (*param_2 != (&DAT_008216b8)[iVar1]) {
      *param_4 = param_2;
      return 0;
    }
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 1;
  } while (iVar1 < 6);
  *param_4 = param_2;
  return 8;
}

