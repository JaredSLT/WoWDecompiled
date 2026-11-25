
void __fastcall MapObj_ReleaseGroup(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 0x168);
  piVar1 = (int *)(param_1 + 0x168);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x16c);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x16c);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x16c) = 0;
  }
  MapObjGroup_Release();
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

