
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CGxTexCache_DtorUnlinkCloseFile(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  *param_1 = &PTR_FUN_008026b4;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      piVar1 = (int *)(iVar2 + 4);
      if (*(int *)(iVar2 + 4) != 0) {
        piVar4 = (int *)CTextureHash_ObjectFromLink(0xffffffff);
        *piVar4 = *piVar1;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar2 + 8);
        *piVar1 = 0;
        *(undefined4 *)(iVar2 + 8) = 0;
      }
      CTextureHash_UnlinkNode();
    }
    (*(code *)*DAT_00905ba0)(iVar2);
    param_1[2] = 0;
  }
  iVar2 = param_1[0x55];
  piVar1 = param_1 + 0x55;
  if (iVar2 != 0) {
    uVar3 = param_1[0x56];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x56];
    *piVar1 = 0;
    param_1[0x56] = 0;
  }
  if (param_1[0x50] != 0) {
    CGxTexCache_LinkByMipSize();
  }
  if (param_1[0x48] != 0) {
    CMipBitsCache_Release(param_1[0x51],param_1[0x52]);
  }
  if (param_1[0x4e] != 0) {
    if (*(int *)(param_1[0x4e] + 4) != 0) {
      if (param_1[0x4f] == 0) {
        DAT_00b05d1c = DAT_00b05d1c + -1;
      }
      else {
        _DAT_00b05d20 = _DAT_00b05d20 + -1;
      }
    }
    iVar2 = *(int *)param_1[0x4e];
    WorkList85670_WaitThenRequeue();
    param_1[0x4e] = 0;
    if (iVar2 != 0) {
      SFile_CloseAndFreeFile(iVar2);
    }
  }
  iVar2 = *piVar1;
  if (iVar2 != 0) {
    uVar3 = param_1[0x56];
    if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar4 = (int *)(uVar3 & 0xfffffffe);
    }
    *piVar4 = iVar2;
    *(undefined4 *)(*piVar1 + 4) = param_1[0x56];
    *piVar1 = 0;
    param_1[0x56] = 0;
  }
  CStatus_Dtor_UnlinkList();
  *param_1 = &PTR_FUN_0080257c;
  return;
}

