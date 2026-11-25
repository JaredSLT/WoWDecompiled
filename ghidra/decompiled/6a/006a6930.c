
void __fastcall CMapLight_WalkThreeListsUnlink(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(short *)(param_1 + 0xe) != 0) {
    return;
  }
  uVar3 = *(uint *)(param_1 + 0xb0);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0xa8) + 4 + uVar3);
    iVar2 = *(int *)(uVar3 + 4);
    CMapLight_UnlinkDecShortAndFree();
    uVar3 = uVar1;
    if (-1 < (char)((uint)*(undefined4 *)(iVar2 + 8) >> 8)) {
      Object_ReleaseLightsModelThenFade168();
    }
  }
  uVar3 = *(uint *)(param_1 + 0xbc);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0xb4) + 4 + uVar3);
    CMapLight_UnlinkDecShortAndFree();
  }
  uVar3 = *(uint *)(param_1 + 200);
  if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
    uVar3 = 0;
  }
  while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0xc0) + 4 + uVar3);
    CMapLight_UnlinkDecShortAndFree();
  }
  ObjectAlloc_Unlink10V0ReleaseChunk_Alt();
  return;
}

