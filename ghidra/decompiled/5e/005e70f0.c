
undefined4 Player_C_TabardSaveIndex(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  CDataStore_ReadU32(&param_2);
  if ((-1 < param_2) && (param_2 < 6)) {
    if (*(int *)(&DAT_0085fe88 + param_2 * 4) != 0x1d1) {
      Player_C_FormatIndexedMessage(*(int *)(&DAT_0085fe88 + param_2 * 4));
    }
    DAT_00c4d780 = 0;
    if (param_2 == 0) {
      uVar3 = 0x90;
      uVar2 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar2,uVar3);
      if (iVar1 != 0) {
        GuildCache_Remove(*(undefined4 *)(*(int *)(iVar1 + 0xe68) + 0xc));
        return 1;
      }
    }
    else {
      FrameScript_SignalEvent();
    }
  }
  return 1;
}

