
void __fastcall MapObj_ReleaseLoaded(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint local_8;
  
  if (*(undefined4 **)(param_1 + 0x1d0) != (undefined4 *)0x0) {
    uVar1 = **(undefined4 **)(param_1 + 0x1d0);
    WorkList85670_WaitThenRequeue();
    *(undefined4 *)(param_1 + 0x1d0) = 0;
    SFile_CloseAndFreeFile(uVar1);
  }
  local_8 = 0;
  if (*(int *)(param_1 + 0x1dc) != 0) {
    piVar4 = (int *)(*(int *)(param_1 + 0x1d8) + 0x38);
    do {
      iVar2 = 2;
      piVar5 = piVar4;
      do {
        if (*piVar5 != 0) {
          Fastcall_ReleaseAndDeleteAtZero();
          *piVar5 = 0;
        }
        piVar5 = piVar5 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_8 = local_8 + 1;
      piVar4 = piVar4 + 0x10;
    } while (local_8 < *(uint *)(param_1 + 0x1dc));
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0x1f0) != 0) {
    puVar6 = (undefined4 *)(param_1 + 500);
    do {
      MapObj_ReleaseGroup();
      *puVar6 = 0;
      uVar3 = uVar3 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0x1f0));
  }
  *(undefined4 *)(param_1 + 0x1f0) = 0;
  MapObj_ClearLoadedFields();
  if (*(int *)(param_1 + 0x1c0) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c0),s_E__build_buildWoW_WoW_Source_Wor_0086a998,0x11c,0);
    *(undefined4 *)(param_1 + 0x1c0) = 0;
  }
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  return;
}

