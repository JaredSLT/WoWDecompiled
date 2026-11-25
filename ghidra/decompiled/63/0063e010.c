
/* re-data.md: introduced as the function */

void __fastcall ConsoleVar_StoreField30(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if ((iVar1 != 0) || (iVar1 = *(int *)(param_1 + 0x34), iVar1 != 0)) {
    ConsoleVar_Store(iVar1,1,0,0,1);
  }
  return;
}

