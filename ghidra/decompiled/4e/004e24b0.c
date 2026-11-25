
void __fastcall Player_C_SendGossipAvailableQuest(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_14;
  
  iVar3 = 0;
  uVar2 = 0;
  local_14 = param_1;
  do {
    if (*(int *)((int)&DAT_00bb74c0 + uVar2) == 0) {
      return;
    }
    if ((*(int *)((int)&DAT_00bb74c8 + uVar2) != 3) && (*(int *)((int)&DAT_00bb74c8 + uVar2) != 4))
    {
      if (iVar3 == local_14) {
        uVar5 = 0x90;
        uVar4 = TheActivePlayerGetter(0x90);
        iVar1 = TheTypedLookup(uVar4,uVar5);
        if (iVar1 != 0) {
          if (*(int *)((int)&DAT_00bb74c8 + uVar2) == 0) {
            local_20 = DAT_00bc3f58;
            local_1c = DAT_00bc3f5c;
            Player_C_SendCompleteQuest18a(&local_20,*(undefined4 *)((int)&DAT_00bb74c0 + uVar2));
          }
          else {
            local_28 = DAT_00bc3f58;
            local_24 = DAT_00bc3f5c;
            Player_C_SendQuestQuery186(&local_28,*(undefined4 *)((int)&DAT_00bb74c0 + uVar2));
          }
        }
      }
      iVar3 = iVar3 + 1;
    }
    uVar2 = uVar2 + 0x20c;
  } while (uVar2 < 0x4180);
  return;
}

