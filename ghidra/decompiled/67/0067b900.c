
void __fastcall Weather_Shutdown(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  Weather_FreeParticles();
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x14))(1);
  }
  *(undefined4 *)(param_1 + 0x34) = 0;
  while ((uVar2 = *(uint *)(param_1 + 0x40), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    Weather_UnlinkPosDelta();
    SMem3_FreeLockedAlways1(uVar2,s___AUPosDelta___008685e4,0xfffffffe,0);
  }
  while ((uVar2 = *(uint *)(param_1 + 0x4c), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    Weather_UnlinkPosDelta();
    SMem3_FreeLockedAlways1(uVar2,s___AUPosDelta___008685e4,0xfffffffe,0);
  }
  piVar1 = (int *)(param_1 + 0x48);
  while ((piVar5 = *(int **)(param_1 + 0x4c), ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
    if (*piVar5 != 0) {
      piVar4 = (int *)Weather_Shutdown_DecodeLinkPtr(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = *(uint *)(param_1 + 0x4c);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x4c);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  piVar1 = (int *)(param_1 + 0x3c);
  while ((piVar5 = *(int **)(param_1 + 0x40), ((uint)piVar5 & 1) == 0 && (piVar5 != (int *)0x0))) {
    if (*piVar5 != 0) {
      piVar4 = (int *)Weather_Shutdown_DecodeLinkPtr(0xffffffff);
      *piVar4 = *piVar5;
      *(int *)(*piVar5 + 4) = piVar5[1];
      *piVar5 = 0;
      piVar5[1] = 0;
    }
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = *(uint *)(param_1 + 0x40);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar5 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar5 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar5 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x40);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  return;
}

