
void __fastcall CMapLight_UnlinkBothListsThenRelease(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + uVar1);
    CMapLight_UnlinkDecShortAndFree();
  }
  uVar1 = *(uint *)(param_1 + 0x84);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  while (((uVar1 & 1) == 0 && (uVar1 != 0))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x7c) + 4 + uVar1);
    LightRec_Unlink7cThenReleaseChunk();
  }
  ObjectAlloc_Unlink10V0ReleaseChunk();
  return;
}

