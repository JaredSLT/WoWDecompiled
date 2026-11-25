
void __fastcall CMapChunk_ClearTexBufLightsThenUnlink50(int param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 0x138) != 0) {
    puVar3 = (undefined4 *)(param_1 + 0x128);
    do {
      CChunkLayer_ClearTexThenUnlink(*puVar3);
      *puVar3 = 0;
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x138));
  }
  *(undefined4 *)(param_1 + 0x138) = 0;
  uVar4 = 0;
  piVar2 = (int *)(param_1 + 0xc4);
  do {
    if (*piVar2 != 0) {
      *(undefined4 *)(*piVar2 + 0xc4 + (uVar4 - 2 & 3) * 4) = 0;
    }
    uVar4 = uVar4 + 1;
    piVar2 = piVar2 + 1;
  } while (uVar4 < 4);
  if (*(int *)(param_1 + 0xc0) != 0) {
    Unlink90ThenRelinkCb002c();
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  if (*(int *)(param_1 + 0x14c) != 0) {
    CGxBuf_PushTwoIfMatchCac39c();
  }
  if (*(int *)(param_1 + 0x140) != 0) {
    CGxTex_AppendPtr_PostCall();
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (*(int *)(param_1 + 0x13c) != 0) {
    CGxTex_AppendPtr_PostCall();
    *(undefined4 *)(param_1 + 0x13c) = 0;
  }
  piVar2 = (int *)(param_1 + 0x118);
  iVar5 = 4;
  do {
    if (*piVar2 != 0) {
      CGxBuf_PushTwoIfPlus400();
      LiquidSlot_Unlink28AndRelease();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  uVar4 = *(uint *)(param_1 + 0xe4);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0xdc) + 4 + uVar4);
    iVar5 = *(int *)(uVar4 + 4);
    CMapLight_UnlinkDecShortAndFree();
    uVar4 = uVar1;
    if (-1 < (char)((uint)*(undefined4 *)(iVar5 + 8) >> 8)) {
      Object_ReleaseLightsModelThenFade168();
    }
  }
  uVar4 = *(uint *)(param_1 + 0xf0);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0xe8) + 4 + uVar4);
    CMapLight_UnlinkDecShortAndFree();
    CMapLight_ReleaseIfShortEZeroThenClearDayNight();
  }
  uVar4 = *(uint *)(param_1 + 0x20);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + uVar4);
    CMapLight_UnlinkDecShortAndFree();
  }
  uVar4 = *(uint *)(param_1 + 0xfc);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0xf4) + 4 + uVar4);
    CMapLight_UnlinkDecShortAndFree();
  }
  uVar4 = *(uint *)(param_1 + 0x108);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x100) + 4 + uVar4);
    CMapLight_UnlinkDecShortAndFree();
  }
  uVar4 = *(uint *)(param_1 + 0x114);
  if (((uVar4 & 1) != 0) || (uVar4 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar4 = *(uint *)(*(int *)(param_1 + 0x10c) + 4 + uVar4);
    if (DAT_00ca82c0 != (code *)0x0) {
      (*DAT_00ca82c0)();
    }
    ObjectAlloc_Unlink50ThenReleaseChunk();
  }
  return;
}

