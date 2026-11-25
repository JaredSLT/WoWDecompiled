
void __fastcall CharComponent_ReleaseTexGrid228(int param_1)

{
  int iVar1;
  int iVar2;
  int *local_c;
  int *local_8;
  
  local_c = (int *)(param_1 + 0x248);
  iVar1 = 0;
  do {
    iVar2 = 0;
    local_8 = local_c;
    do {
      if ((*local_8 != 0) && (*(int *)(param_1 + 0x228 + (iVar1 + iVar2) * 4) != 0)) {
        CACHEENTRY_ReleaseWhenRefBcHitsZero();
        *(undefined4 *)(param_1 + 0x228 + (iVar1 + iVar2) * 4) = 0;
      }
      iVar2 = iVar2 + 1;
      local_8 = local_8 + 1;
    } while (iVar2 < 7);
    iVar1 = iVar1 + 0x10;
    local_c = local_c + 0x10;
  } while (iVar1 < 0xa0);
  return;
}

