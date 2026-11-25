
undefined4 __thiscall CharComponent_LoadFromRecord(int param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    M2Model_Release();
  }
  piVar3 = param_2;
  piVar4 = (int *)(param_1 + 0x18);
  for (iVar2 = 0x5b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  puVar5 = (undefined4 *)(param_1 + 0x188);
  for (iVar2 = 0x28; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = (undefined4 *)(param_1 + 0x228);
  for (iVar2 = 0xa0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  *(undefined4 *)(param_1 + 0x4d8) = 0;
  *(undefined4 *)(param_1 + 0x4dc) = 0;
  *(undefined4 *)(param_1 + 0x4e0) = 0;
  if ((-1 < *param_2) && (*param_2 <= DAT_00c0dee4)) {
    cVar1 = B4231c_IndexInBounds(0,0,*(undefined4 *)(param_1 + 0x24));
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 8) = 1;
      *(undefined1 *)(param_1 + 10) = 1;
      *(undefined1 *)(param_1 + 0xc) = 0;
      if ((*(char *)(param_1 + 0x3c) == '\0') && (*(int *)(param_1 + 0x184) != 0)) {
        Fastcall_ReleaseAndDeleteAtZero();
        *(undefined4 *)(param_1 + 0x184) = 0;
      }
      iVar2 = *(int *)(param_1 + 0x18);
      if ((iVar2 < 0) || (DAT_00c0dee4 < iVar2)) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(DAT_00c0dee0 + iVar2 * 4);
      }
      *(bool *)(param_1 + 0xb) = (*(byte *)(iVar2 + 4) & 2) != 0;
      if (*(char *)(param_1 + 0x3c) != '\0') {
        CharComponent_LoadPathReplaceTexSlot8();
      }
      CharComponent_SetField24LoadSkinPair(*(undefined4 *)(param_1 + 0x24),0);
      CharComponent_SetField34RefreshHair(*(undefined4 *)(param_1 + 0x34));
      CharComponent_SetField30FacialGeoset(*(undefined4 *)(param_1 + 0x30),0);
      return 1;
    }
  }
  return 0;
}

