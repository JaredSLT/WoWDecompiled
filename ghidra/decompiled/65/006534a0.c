
bool Md5_NonzeroDigestOrErr57(int param_1,int param_2,int *param_3)

{
  if (((param_1 != 0) && (param_2 != 0)) && (param_3 != (int *)0x0)) {
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    MD5_InitState();
    Md5_Update(param_2);
    Md5_FinalizeCopyThenZeroCtx();
    return ((param_3[3] != 0 || param_3[2] != 0) || param_3[1] != 0) || *param_3 != 0;
  }
  SErr_SetCachedError(0x57);
  return false;
}

