
undefined4 XML_little2_CdataSectOpenTok(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (param_3 - (int)param_2 < 0xc) {
    return 0xffffffff;
  }
  iVar1 = 0;
  while ((param_2[1] == '\0' && (*param_2 == (&DAT_00822240)[iVar1]))) {
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 2;
    if (5 < iVar1) {
      *param_4 = param_2;
      return 8;
    }
  }
  *param_4 = param_2;
  return 0;
}

