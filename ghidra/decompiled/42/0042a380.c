
void LocatePeTextSection(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;
  
  iVar2 = Import_GetModuleHandleA();
  iVar2 = *(int *)(iVar2 + 0x3c) + iVar2;
  uVar4 = 0;
  iVar1 = *(ushort *)(iVar2 + 0x14) + 0x18 + iVar2;
  if (*(short *)(iVar2 + 6) != 0) {
    do {
      iVar3 = _strncmp((char *)(iVar1 + (uint)uVar4 * 0x28),s__text_00833164,8);
      if (iVar3 == 0) {
        iVar1 = iVar1 + (uint)uVar4 * 0x28;
        DAT_00884800 = *(int *)(iVar2 + 0x34) + *(int *)(iVar1 + 0xc);
        DAT_00884c00 = *(int *)(iVar1 + 8) + *(int *)(iVar2 + 0x34) + *(int *)(iVar1 + 0xc);
        return;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(ushort *)(iVar2 + 6));
  }
  SErr_FatalViaStack08(s_Unable_to_find__text_section_00833144);
  return;
}

