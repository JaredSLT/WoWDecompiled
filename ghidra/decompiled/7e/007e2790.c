
void __fastcall FT_ResetOutlineC10_IfField14(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 != 0) {
    Outline_ReleaseBuffersThenFree();
    FT_Mem_FreeAndClearFive();
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0xc) = 0;
    FT_Mem_FreeAndClear();
  }
  return;
}

