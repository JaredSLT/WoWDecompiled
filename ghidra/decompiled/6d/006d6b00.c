
undefined4 __fastcall Return_DAT_00ce9d90_Times6_Minus5(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + -5 + *param_1 * 6;
  if ((-1 < iVar1) && (iVar1 <= DAT_00ce9d94)) {
    return *(undefined4 *)(DAT_00ce9d90 + iVar1 * 4);
  }
  return 0;
}

