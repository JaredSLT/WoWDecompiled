
int __fastcall Outline_Alloc30AndAdvanceEnds(int param_1)

{
  int iVar1;
  
  iVar1 = FT_Mem_AllocZero(param_1 + 0x30);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x10) = 1;
    Outline_AdvanceEndPtrs();
  }
  return iVar1;
}

