
void BattlefieldInfo_ResolveClassSortSignal(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_14;
  
  if (DAT_00b6ebd4 == 0) {
    DAT_00b6ebc4 = 0;
    local_14 = 0;
    if (DAT_00b6ebc0 != 0) {
      do {
        uVar1 = local_14;
        local_20 = 0;
        local_1c = 0;
        iVar2 = NameCache_GetOrQuery(*(undefined4 *)(&DAT_00b6e880)[local_14],
                             ((undefined4 *)(&DAT_00b6e880)[local_14])[1],&local_20,0,0,0);
        if (iVar2 == 0) {
LAB_004aa2b5:
          local_14 = uVar1;
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x138);
          if ((iVar2 < 0) || (DAT_00c0dee4 < iVar2)) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(DAT_00c0dee0 + iVar2 * 4);
          }
          iVar3 = *(int *)(iVar3 + 8);
          if ((iVar3 < 0) || (DAT_00c0dd40 < iVar3)) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(DAT_00c0dd3c + iVar3 * 4);
          }
          uVar1 = local_14;
          if ((*(byte *)(iVar3 + 0xc) & 4) != 0) goto LAB_004aa2b5;
          if ((iVar2 < 0) || (DAT_00c0dee4 < iVar2)) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(DAT_00c0dee0 + iVar2 * 4);
          }
          iVar2 = *(int *)(iVar2 + 8);
          if ((iVar2 < 0) || (DAT_00c0dd40 < iVar2)) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(DAT_00c0dd3c + iVar2 * 4);
          }
          iVar2 = (-(uint)((*(uint *)(iVar2 + 0xc) & 2) != 0) & 2) - 1;
        }
        *(int *)((&DAT_00b6e880)[local_14] + 0x18) = iVar2;
        if ((DAT_008457d0 == -1) || (*(int *)((&DAT_00b6e880)[local_14] + 0x18) == DAT_008457d0)) {
          DAT_00b6ebc4 = DAT_00b6ebc4 + 1;
        }
        local_14 = local_14 + 1;
      } while (local_14 < DAT_00b6ebc0);
    }
    CRT_qsort(&DAT_00b6e880,DAT_00b6ebc0,4,BattlefieldInfo_CompareNameRows);
    FrameScript_SignalEvent();
  }
  return;
}

