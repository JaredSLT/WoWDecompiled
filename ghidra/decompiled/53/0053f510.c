
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Resistances_BuildRowPointers(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = DAT_00c0d9a0;
  DAT_00855808 = 0xffffffff;
  if (DAT_00c0d9a0 != 7) {
    ConsoleClient_VWriteLineStack08(s_Warning__The_Resistances_table_h_00855864);
    if (7 < uVar4) {
      uVar4 = 7;
    }
  }
  if (uVar4 != DAT_00c0d534) {
    if (uVar4 == 0) {
      ResistancesRec_FreeStorage();
      _DAT_00c0d530 = 0;
      DAT_00c0d534 = 0;
      DAT_00c0d538 = 0;
    }
    else {
      ResistancesRec_ResizeStorage(uVar4);
      DAT_00c0d534 = uVar4;
    }
  }
  uVar1 = 0;
  if (uVar4 != 0) {
    iVar3 = 0;
    do {
      if ((iVar3 < 0) || ((int)DAT_00c0d9a0 <= (int)uVar1)) {
        iVar2 = 0;
      }
      else {
        iVar2 = DAT_00c0d99c + iVar3;
      }
      if ((*(byte *)(iVar2 + 4) & 1) != 0) {
        DAT_00855808 = uVar1;
      }
      *(int *)(DAT_00c0d538 + uVar1 * 4) = iVar2;
      uVar1 = uVar1 + 1;
      iVar3 = iVar3 + 0x30;
    } while (uVar1 < uVar4);
  }
  return;
}

