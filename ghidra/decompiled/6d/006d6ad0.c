
undefined4 __fastcall Return_DAT_00ce9da4_Times0x12_Minus0x11(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 + -0x11 + *param_1 * 0x12;
  if ((-1 < iVar1) && (iVar1 <= DAT_00ce9da8)) {
    return *(undefined4 *)(DAT_00ce9da4 + iVar1 * 4);
  }
  return 0;
}

