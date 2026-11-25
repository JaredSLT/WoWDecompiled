
void ChatFrame_RefreshWorldStateFromJoined(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  uVar4 = 0;
  if (DAT_00b4fe00 != 0) {
    piVar3 = (int *)(DAT_00b4fe04 + 0x94);
    do {
      if (((((piVar3[-0x25] != 0) && (piVar3[2] == 0)) && (iVar1 = *piVar3, -1 < iVar1)) &&
          ((iVar1 <= DAT_00c0df20 && (iVar1 = *(int *)(DAT_00c0df1c + iVar1 * 4), iVar1 != 0)))) &&
         ((uVar2 = *(uint *)(iVar1 + 4), (uVar2 & 0x10000) != 0 && ((uVar2 & 2) != 0)))) {
        iVar5 = 1;
        break;
      }
      uVar4 = uVar4 + 1;
      piVar3 = piVar3 + 0x28;
    } while (uVar4 < DAT_00b4fe00);
  }
  if ((iVar5 != DAT_00b6e5dc) && (DAT_00b6e5dc = iVar5, -1 < DAT_00b71e84)) {
    WorldStateUI_CollectMatchingRowIds();
    FrameScript_SignalEvent();
    return;
  }
  return;
}

