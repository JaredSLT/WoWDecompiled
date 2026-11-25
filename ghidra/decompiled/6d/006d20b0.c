
void SkyM2_ReleaseListAndDevice(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint local_8;
  
  if (((DAT_00ce9a08 & 1) != 0) || (uVar5 = DAT_00ce9a08, DAT_00ce9a08 == 0)) {
    uVar5 = 0;
  }
  while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
    local_8 = *(uint *)(DAT_00ce9a00 + 4 + uVar5);
    if (((local_8 & 1) != 0) || (local_8 == 0)) {
      local_8 = 0;
    }
    if (*(int *)(uVar5 + 0x18) != 0) {
      M2Model_Release();
    }
    if (*(int *)(uVar5 + 8) != 0) {
      iVar2 = *(int *)(uVar5 + 4);
      piVar1 = (int *)(uVar5 + 4);
      if (iVar2 != 0) {
        uVar3 = *(uint *)(uVar5 + 8);
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar4 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar4 = iVar2;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar5 + 8);
        *piVar1 = 0;
        *(undefined4 *)(uVar5 + 8) = 0;
      }
      iVar2 = *(int *)(uVar5 + 0xc);
      piVar1 = (int *)(uVar5 + 0xc);
      if (iVar2 != 0) {
        uVar3 = *(uint *)(uVar5 + 0x10);
        if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
          piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
        }
        else {
          piVar4 = (int *)(uVar3 & 0xfffffffe);
        }
        *piVar4 = iVar2;
        *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(uVar5 + 0x10);
        *piVar1 = 0;
        *(undefined4 *)(uVar5 + 0x10) = 0;
      }
    }
    (*(code *)*DAT_00ce99fc)(uVar5);
    uVar5 = local_8;
  }
  if (DAT_00ce9d54 != 0) {
    M2Scene_Release();
  }
  DAT_00ce9bbc = 0;
  DAT_00ce9d54 = 0;
  DAT_00ce9bb4 = 0;
  DAT_00ce9bc0 = 0;
  if (DAT_00ce9d5c != 0) {
    CGxDevice_VtableBcThenClearB4();
    ReleaseAndDeleteField10IfSet();
    ReleaseAndDeleteField10IfSet();
    ReleaseAndDeleteField10IfSet();
    Gx_Release1cThenDeviceIf4();
    Gx_Release1cThenDeviceIf4();
    M2SceneAndModel_ReleasePair();
    DAT_00ce9d5c = 0;
  }
  return;
}

