
int __fastcall FT_AllocOutlineOwnerOrFreeOnErr(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_8;
  
  uVar1 = *param_1;
  local_8 = (undefined4 *)0x0;
  *param_2 = 0;
  iVar2 = FT_Mem_AllocZero(&local_8);
  if (iVar2 == 0) {
    *local_8 = uVar1;
    local_8[1] = 0;
    iVar2 = FT_AllocZeroStoreSelfAtOut();
    if (iVar2 == 0) {
      iVar2 = FT_Mem_AllocSetOwner();
      if (iVar2 == 0) {
        iVar2 = Outline_Alloc30AndAdvanceEnds();
        if (iVar2 == 0) {
          *param_2 = local_8;
          return 0;
        }
      }
    }
    iVar2 = 1;
  }
  FT_ReleaseOutlineThenFreeFive();
  return iVar2;
}

