
void __fastcall CDetailDoodad_UnlinkNodeDestroy4(int param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x90);
  piVar1 = (int *)(param_1 + 0x90);
  if (iVar4 != 0) {
    uVar2 = *(uint *)(param_1 + 0x94);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar3 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar4 + 4)));
    }
    else {
      piVar3 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar3 = iVar4;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x94);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  iVar4 = 4;
  do {
    CDetailDoodadInstAdd_Destroy();
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

