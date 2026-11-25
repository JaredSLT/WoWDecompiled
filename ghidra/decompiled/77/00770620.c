
undefined4 __fastcall GxShader_IndexedEntryIfField2c(int param_1)

{
  int iVar1;
  
  if (*(int *)(&DAT_00cf4cd0 + param_1 * 4) != 0) {
    iVar1 = GxShader_ReadField2c();
    if (iVar1 != 0) {
      return *(undefined4 *)(&DAT_00cf4cd0 + param_1 * 4);
    }
  }
  return 0;
}

