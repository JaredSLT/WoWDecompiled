
void __fastcall LiquidSlot_Unlink28AndRelease(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(iVar1 + 0x28);
  piVar4 = (int *)(iVar1 + 0x28);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar1 + 0x2c);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(undefined4 *)(*piVar4 + 4) = *(undefined4 *)(iVar1 + 0x2c);
    *piVar4 = 0;
    *(undefined4 *)(iVar1 + 0x2c) = 0;
  }
  UnlinkTwoPairs_At20_And28();
  ObjectAlloc_ReleaseFullChunkLocked();
  *param_1 = 0;
  return;
}

