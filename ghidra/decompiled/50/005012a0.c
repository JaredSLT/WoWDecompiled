
void __fastcall Player_C_SendAvailableQuest(uint param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  if ((param_1 <= DAT_00be0834) && (DAT_00be0844 == 0)) {
    uVar3 = 0x90;
    uVar2 = TheActivePlayerGetter(0x90);
    iVar1 = TheTypedLookup(uVar2,uVar3);
    if (iVar1 != 0) {
      if ((&DAT_00bdfea8)[param_1 * 0x13] != 0) {
        Player_C_SendCompleteQuest18a(&DAT_00be0810,(&DAT_00bdfe60)[param_1 * 0x13]);
        DAT_00be0844 = 1;
        return;
      }
      Player_C_SendQuestQuery186(&DAT_00be0810,(&DAT_00bdfe60)[param_1 * 0x13]);
      DAT_00be0844 = 1;
    }
  }
  return;
}

