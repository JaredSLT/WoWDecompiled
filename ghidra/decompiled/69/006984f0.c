
void __fastcall CMapLight_FreeOutsideShiftedRect(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = DAT_00c6327c >> 4;
  iVar5 = DAT_00c63280 >> 4;
  iVar6 = DAT_00c63274 >> 4;
  iVar7 = DAT_00c63278 >> 4;
  if (((DAT_00c96088 & 1) != 0) || (uVar4 = DAT_00c96088, DAT_00c96088 == 0)) {
    uVar4 = 0;
  }
  while (((uVar4 & 1) == 0 && (uVar4 != 0))) {
    uVar1 = *(uint *)(DAT_00c96080 + 4 + uVar4);
    iVar2 = *(int *)(uVar4 + 4);
    uVar4 = uVar1;
    if ((((*(int *)(iVar2 + 0x88) < iVar7) || (iVar5 < *(int *)(iVar2 + 0x88))) ||
        (*(int *)(iVar2 + 0x8c) < iVar6)) || (iVar3 < *(int *)(iVar2 + 0x8c))) {
      (&DAT_00c96318)[*(int *)(iVar2 + 0x98)] = 0;
      (&DAT_00c89f50)[*(int *)(iVar2 + 0x98) * 2] =
           (&DAT_00c89f50)[*(int *)(iVar2 + 0x98) * 2] & 0xfffffffd;
      (&DAT_00c89f54)[*(int *)(iVar2 + 0x98) * 2] = 0;
      CMapLight_UnlinkDecShortAndFree();
      CMapObj_ReleaseFileListThenUnlink10();
    }
    else {
      CMap_FreeLightsOutsideRect(param_1);
    }
  }
  return;
}

