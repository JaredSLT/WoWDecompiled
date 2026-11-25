
void CSimpleFrame_SetSolidCCThreeTimes(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = 3;
  do {
    CSimpleFrame_SetSolidTextureCC(param_1);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

