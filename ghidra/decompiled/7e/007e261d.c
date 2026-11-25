
int __fastcall FT_AllocOutlineAtField14OrRelease(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puStack_8;
  
  uVar1 = **(undefined4 **)(param_1 + 4);
  puStack_8 = (undefined4 *)0x0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar2 = FT_Mem_AllocZero(&puStack_8);
  if (iVar2 == 0) {
    *puStack_8 = uVar1;
    puStack_8[1] = 0;
    iVar2 = FT_AllocZeroStoreSelfAtOut();
    if (iVar2 == 0) {
      iVar2 = FT_Mem_AllocSetOwner();
      if (iVar2 == 0) {
        iVar2 = Outline_Alloc30AndAdvanceEnds();
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x14) = puStack_8;
          return 0;
        }
      }
    }
    iVar2 = 1;
  }
  FT_ReleaseOutlineThenFreeFive();
  return iVar2;
}

