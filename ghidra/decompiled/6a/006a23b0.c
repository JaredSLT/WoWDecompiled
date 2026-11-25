
void __fastcall CMapLight_Destroy(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  piVar1 = param_1 + 0x58;
  *param_1 = &PTR_FUN_00810928;
  if (*piVar1 != 0) {
    piVar4 = (int *)CMapLight_Destroy_DecodeLinkPtr(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x59];
    *piVar1 = 0;
    param_1[0x59] = 0;
  }
  if (param_1[0x51] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x51],s__PAVCMapLight___0086a6f0,0xfffffffe,0);
  }
  while (((param_1[0x4e] & 1) == 0 && (param_1[0x4e] != 0))) {
    CMapLight_UnlinkNode();
  }
  CMapLight_UnlinkNode();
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
  SentinelListCap14_UnlinkDtor();
  return;
}

