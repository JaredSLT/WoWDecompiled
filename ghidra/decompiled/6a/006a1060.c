
void __fastcall ObjectAlloc_Unlink50ThenReleaseChunk(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 0x50);
  piVar1 = (int *)(param_1 + 0x50);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x54);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x54);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  if (*piVar1 != 0) {
    piVar4 = (int *)ResolveRelLinkPlusArg(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x54);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
  }
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

