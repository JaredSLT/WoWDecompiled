
void __fastcall FT_List_Finalize(int *param_1,code *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  do {
    iVar1 = *(int *)(iVar1 + 4);
    if (param_2 != (code *)0x0) {
      (*param_2)(param_4);
    }
    FT_Mem_FreeAndClear();
  } while (iVar1 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

