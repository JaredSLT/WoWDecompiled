
void __fastcall Player_C_LootSlot(uint param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      if (DAT_00b71ba0 != 0) {
        if (param_1 == 0) {
          if (DAT_00b71ba0 < 1) {
            return;
          }
          MasterSoundEffects_PlayNamed();
          Player_C_SendLootCopper15e();
          DAT_00b71ba0 = 0xffffffff;
          FrameScript_SignalEventArgs(0x10c,&DAT_00835154,1);
          iVar1 = LootFrame_HasLoot();
          if (iVar1 != 0) {
            return;
          }
          Player_C_ReleaseLoot(0);
          return;
        }
        param_1 = param_1 - 1;
      }
      if ((param_1 < 0x10) && ((&DAT_00b7196c)[param_1 * 7] != 0)) {
        iVar1 = LootSlot_RecordDword();
        if (iVar1 == 1) {
          Player_C_FormatIndexedMessage(0x19a);
          return;
        }
        if (iVar1 == 2) {
          FrameScript_SignalEvent();
          return;
        }
        iVar1 = ItemStats_GetOrQuery((&DAT_00b7196c)[param_1 * 7],&DAT_00b71b48,0,0,0);
        if ((*(int *)(iVar1 + 0x194) == 1) && (1 < *(uint *)(iVar1 + 0x1c))) {
          FrameScript_SignalEventArgs(0x11f,&DAT_00847fbc,param_1 + 1);
          DAT_00847cec = param_1;
          return;
        }
        Sound_Open82000IfDc10IndexInRange();
        Player_SendAutostoreLootItem((&DAT_00b71980)[param_1 * 0x1c]);
      }
    }
    else if (param_1 == DAT_00847cec) {
      if (((&DAT_00b7196c)[param_1 * 7] != 0) && (param_1 < 0x10)) {
        ItemStats_GetOrQuery((&DAT_00b7196c)[param_1 * 7],&DAT_00b71b48,0,0,0);
        Sound_Open82000IfDc10IndexInRange();
        Player_SendAutostoreLootItem((&DAT_00b71980)[param_1 * 0x1c]);
        DAT_00847cec = 0xffffffff;
        return;
      }
    }
  }
  return;
}

