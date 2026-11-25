
undefined4 __fastcall ItemStats_MatchClassSubclassMask(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = ItemStats_GetClass();
  if (iVar2 != *param_2) {
    return 0;
  }
  if ((param_2[1] != 0) && (bVar1 = ItemStats_GetSubClass(), (param_2[1] & 1 << (bVar1 & 0x1f)) == 0)) {
    return 0;
  }
  return 1;
}

