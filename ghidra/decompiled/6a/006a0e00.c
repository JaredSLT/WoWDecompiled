
void __fastcall Unlink10And80If84_V0ReleaseChunk(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = param_1[4];
  piVar1 = param_1 + 4;
  if (iVar2 != 0) {
    uVar3 = param_1[5];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[5];
    *piVar1 = 0;
    param_1[5] = 0;
  }
  if (param_1[0x21] != 0) {
    iVar2 = param_1[0x20];
    piVar1 = param_1 + 0x20;
    if (iVar2 != 0) {
      uVar3 = param_1[0x21];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(undefined4 *)(*piVar1 + 4) = param_1[0x21];
      *piVar1 = 0;
      param_1[0x21] = 0;
    }
    iVar2 = param_1[0x22];
    piVar1 = param_1 + 0x22;
    if (iVar2 != 0) {
      uVar3 = param_1[0x23];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(undefined4 *)(*piVar1 + 4) = param_1[0x23];
      *piVar1 = 0;
      param_1[0x23] = 0;
    }
  }
  (**(code **)*param_1)(0);
  ObjectAlloc_ReleaseFullChunkLocked();
  return;
}

