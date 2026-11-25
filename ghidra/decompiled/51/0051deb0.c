
void UIADDON_CmpLookupTitles(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = UIADDON_LookupTitle();
  iVar2 = UIADDON_LookupTitle();
  if (iVar1 == 0) {
    iVar1 = *param_1;
  }
  if (iVar2 == 0) {
    iVar2 = *param_2;
  }
  SStr_CmpNI(iVar1,iVar2,0x7fffffff);
  return;
}

