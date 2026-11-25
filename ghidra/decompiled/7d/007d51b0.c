
int __fastcall FontRec_MarkAllocAt30(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x24);
  iVar2 = FT_Mem_AllocZero(iVar1 + 0x30);
  if (iVar2 == 0) {
    *(undefined1 *)(iVar1 + 0x10) = 1;
    Outline_AdvanceEndPtrs();
  }
  return iVar2;
}

