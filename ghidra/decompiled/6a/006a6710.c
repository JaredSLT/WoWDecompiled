
void CMapLight_ClearIndex98ThenRelease(void)

{
  int iVar1;
  uint uVar2;
  
  if (((DAT_00c96088 & 1) != 0) || (uVar2 = DAT_00c96088, DAT_00c96088 == 0)) {
    uVar2 = 0;
  }
  while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
    iVar1 = *(int *)(uVar2 + 4);
    uVar2 = *(uint *)(DAT_00c96080 + 4 + uVar2);
    (&DAT_00c96318)[*(int *)(iVar1 + 0x98)] = 0;
    (&DAT_00c89f50)[*(int *)(iVar1 + 0x98) * 2] =
         (&DAT_00c89f50)[*(int *)(iVar1 + 0x98) * 2] & 0xfffffffd;
    (&DAT_00c89f54)[*(int *)(iVar1 + 0x98) * 2] = 0;
    CMapLight_UnlinkDecShortAndFree();
    CMapObj_ReleaseFileListThenUnlink10();
  }
  return;
}

