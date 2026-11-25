
undefined4 __fastcall GameObject_C_MeetingStoneJoin(int param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  uVar8 = 0x88f;
  uVar6 = TheActivePlayerGetter(0x88f);
  iVar3 = TheTypedLookup(uVar6,uVar8);
  lVar2 = CONCAT44(DAT_00bc75fc,DAT_00bc75f8);
  if (iVar3 == 0) {
    return 0;
  }
  if (DAT_00bc6f48 != 0 || DAT_00bc6f4c != 0) {
    lVar7 = TheActivePlayerGetter();
    if (lVar7 != lVar2) {
      Player_C_FormatIndexedMessage(0x1b1);
      return 0;
    }
    uVar4 = PartyFrame_CountOccupiedSlots();
    if (3 < uVar4) {
      Player_C_FormatIndexedMessage(0x1ae);
      return 0;
    }
  }
  uVar4 = *(uint *)(*(int *)(iVar3 + 0x110) + 0x70);
  uVar8 = GameObject_FindTypeDataIndex();
  uVar5 = GameObject_C_TemplateDword(uVar8);
  if (uVar5 <= uVar4) {
    uVar8 = GameObject_FindTypeDataIndex();
    uVar5 = GameObject_C_TemplateDword(uVar8);
    if (uVar4 <= uVar5) {
      if (DAT_00b713e0 == 0) {
        puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
        MeetingStone_SendJoin(*puVar1,puVar1[1]);
        return 1;
      }
      Player_C_FormatIndexedMessage(0x1b2);
      return 0;
    }
  }
  Player_C_FormatIndexedMessage(0x1b0);
  return 0;
}

