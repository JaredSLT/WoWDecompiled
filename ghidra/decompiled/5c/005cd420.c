
int __thiscall CGxFont_ReturnField80AfterLayout(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  CGxFont_LayoutStringIntoRuns();
  iVar1 = *(int *)(param_1 + 0x80);
  if (((iVar1 != 0) && (DAT_00c2b9a4 != 0)) && (DAT_00c2b9a0 != 0)) {
    *param_2 = *(undefined4 *)(param_1 + 0x84);
    return iVar1;
  }
  return 0;
}

