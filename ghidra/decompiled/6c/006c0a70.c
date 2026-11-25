
void __fastcall CMapLight_SweepFlags4And10ThenRelease(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 0x20);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
LAB_006c0a83:
  do {
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      Vfunc0_ThenReleaseFullChunk();
      return;
    }
    piVar1 = (int *)(uVar3 + 8);
    uVar3 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + uVar3);
    if (*piVar1 != 0) {
      uVar2 = *(uint *)(*piVar1 + 8);
      if ((uVar2 & 4) != 0) {
        CMapChunk_SetFlagOnChains();
        CMapLight_UnlinkDecShortAndFree();
        goto LAB_006c0a83;
      }
      if ((uVar2 & 0x10) != 0) {
        OrFlag1OnNodeAndTwoChildLists();
      }
    }
    CMapLight_UnlinkDecShortAndFree();
  } while( true );
}

