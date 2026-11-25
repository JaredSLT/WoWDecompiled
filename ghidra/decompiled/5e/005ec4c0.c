
undefined4 __fastcall Table_c0dee0_Word10Or14(int param_1,int param_2)

{
  int iVar1;
  
  if (((param_1 < 0) || (DAT_00c0dee4 < param_1)) ||
     (iVar1 = *(int *)(DAT_00c0dee0 + param_1 * 4), iVar1 == 0)) {
    return 0;
  }
  if (param_2 == 0) {
    return *(undefined4 *)(iVar1 + 0x10);
  }
  if (param_2 != 1) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x14);
}

