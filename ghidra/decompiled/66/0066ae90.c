
BOOL WNDREC_GetClientRectOrStored(LPRECT param_1)

{
  BOOL BVar1;
  
  if (param_1 == (LPRECT)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  if ((((DAT_00c5a3c0 == 0) && (DAT_00c5a3c4 == 0)) && (DAT_00c5a3c8 == 0)) && (DAT_00c5a3cc == 0))
  {
    BVar1 = GetClientRect(DAT_00c5a3d0,param_1);
    return BVar1;
  }
  param_1->left = DAT_00c5a3c0;
  param_1->top = DAT_00c5a3c4;
  param_1->right = DAT_00c5a3c8;
  param_1->bottom = DAT_00c5a3cc;
  return 1;
}

