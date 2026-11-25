
void __fastcall Pcre_CompileBranch_PutAdjustedLen(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (param_2 - (uint)CONCAT11(*(undefined1 *)(param_1 + 2),*(undefined1 *)(param_1 + 3))) -
          *(int *)(param_3 + 0x14);
  *(char *)(param_1 + 4) = (char)((uint)iVar1 >> 8);
  *(char *)(param_1 + 5) = (char)iVar1;
  return;
}

