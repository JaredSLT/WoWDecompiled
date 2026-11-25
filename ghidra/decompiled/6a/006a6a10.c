
void __fastcall CMapObj_CloseSFileAndUnlinkLights(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0xe4) != 0) {
    WorkList85670_WaitThenRequeue();
    *(undefined4 *)(param_1 + 0xe4) = 0;
    SFile_CloseAndFreeFile(*(undefined4 *)(param_1 + 0xe0));
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  uVar2 = *(uint *)(param_1 + 0x274);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    iVar1 = *(int *)(uVar2 + 4);
    uVar2 = *(uint *)(*(int *)(param_1 + 0x26c) + 4 + uVar2);
    *(undefined4 *)(param_1 + 0x278 + *(int *)(iVar1 + 0xb4) * 4) = 0;
    *(undefined4 *)(*(int *)(iVar1 + 0xb4) * 0x10 + 8 + *(int *)(param_1 + 0x680)) = 0;
    CMapLight_UnlinkDecShortAndFree();
    CMapChunk_ReleaseLayersThenUnlink10();
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0xe8) != 0) {
    piVar3 = (int *)(param_1 + 0xec);
    do {
      if (*piVar3 != 0) {
        Fastcall_ReleaseAndDeleteAtZero();
        *piVar3 = 0;
      }
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar2 < *(uint *)(param_1 + 0xe8));
  }
  *(undefined4 *)(param_1 + 0xe8) = 0;
  uVar2 = *(uint *)(param_1 + 0x20);
  if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    uVar2 = *(uint *)(*(int *)(param_1 + 0x18) + 4 + uVar2);
    CMapLight_UnlinkDecShortAndFree();
  }
  return;
}

