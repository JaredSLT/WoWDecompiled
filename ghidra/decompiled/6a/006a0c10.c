
void __fastcall LightRec_Unlink7cThenReleaseChunk(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = *(int *)(param_1 + 0x7c);
  piVar1 = (int *)(param_1 + 0x7c);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x80);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x80);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = *(uint *)(param_1 + 0x80);
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x80);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  thunk_LightRec_Unlink64();
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

