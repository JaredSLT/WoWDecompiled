
int __fastcall CLayoutFrame_ParentLayoutOrScreen(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x78) == 0) || (iVar1 = *(int *)(param_1 + 0x78) + 0x24, iVar1 == 0)) {
    iVar1 = DAT_00cf0bd8;
  }
  return iVar1;
}

