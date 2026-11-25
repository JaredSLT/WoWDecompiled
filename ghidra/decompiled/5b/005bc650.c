
void __thiscall CDataStore_FreeNonInline(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  iVar1 = *param_2;
  if (iVar1 == param_1 + 0x18) {
    *param_2 = 0;
    *param_4 = 0;
    return;
  }
  if (iVar1 != 0) {
    SMem3_FreeLockedAlways1(iVar1,s__________engine_source_Base_CDat_0085e248,0x106,0);
    *param_2 = 0;
    *param_4 = 0;
    return;
  }
  *param_2 = 0;
  *param_4 = 0;
  return;
}

