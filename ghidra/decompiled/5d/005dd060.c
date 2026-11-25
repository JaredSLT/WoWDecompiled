
undefined4 __fastcall Player_C_QuestObjectiveCredit(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  
  if (param_1 != 0) {
    uVar6 = 0;
    piVar2 = (int *)(param_1 + 0x14bc);
    do {
      if (*piVar2 == param_2) {
        local_20 = 0;
        local_1c = 0;
        local_14 = param_1;
        local_18 = ItemStats_GetOrQuery(param_2,&local_20,0,0,0);
        if (local_18 != 0) {
          uVar8 = 0x90;
          uVar7 = TheActivePlayerGetter(0x90);
          iVar3 = TheTypedLookup(uVar7,uVar8);
          if (iVar3 != 0) {
            iVar3 = Bag_C_SumStackField20(param_2,8);
            if (*(int *)(local_14 + 0x14cc + uVar6 * 4) <= iVar3) {
              return 1;
            }
            iVar4 = Lua_GetPluralIndex();
            iVar1 = *(int *)(local_14 + 0x14cc + uVar6 * 4);
            iVar5 = iVar3 + param_3;
            if (iVar1 <= iVar3 + param_3) {
              iVar5 = iVar1;
            }
            Player_C_FormatIndexedMessage(0xfc,*(undefined4 *)(local_18 + 8 + iVar4 * 4),iVar5,iVar1);
            uVar8 = Player_C_FindQuestLogRow();
            FrameScript_SignalEventArgs(0x221,&DAT_00835154,uVar8);
          }
        }
        return 1;
      }
      uVar6 = uVar6 + 1;
      piVar2 = piVar2 + 1;
    } while (uVar6 < 4);
  }
  return 0;
}

