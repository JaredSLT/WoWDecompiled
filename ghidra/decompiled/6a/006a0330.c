
void __fastcall MapObj_Unlink1b8ReleaseAndFree(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 0x1b8);
  piVar1 = (int *)(param_1 + 0x1b8);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x1bc);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x1bc);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
  }
  MapObj_ReleaseLoaded();
  MapObj_Unlink1ecAndThreeHeads();
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

