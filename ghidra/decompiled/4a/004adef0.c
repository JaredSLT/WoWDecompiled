
undefined4 MailInfo_AttachCursorItem(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [7];
  undefined1 uStack_11;
  
  CursorItem_CopyThreeHeldFields(auStack_18);
  piVar4 = (int *)TheTypedLookup(iStack_20,iStack_1c,0x2d3);
  if (piVar4 == (int *)0x0) {
LAB_004ae05a:
    uVar2 = DAT_00b6ef9c;
    uVar1 = DAT_00b6ef98;
    iVar7 = DAT_00b6ef94;
    iVar5 = DAT_00b6ef90;
    uStack_11 = DAT_00b6efa0;
    if ((DAT_00b6ef90 == iStack_20) && (DAT_00b6ef94 == iStack_1c)) {
      INTERFACESOUND_CURSORDROPOBJECT();
      return 0;
    }
    DAT_00b6ef90 = iStack_20;
    DAT_00b6ef94 = iStack_1c;
    DAT_00b6ef98 = uStack_30;
    DAT_00b6ef9c = uStack_2c;
    DAT_00b6efa0 = auStack_18[0];
    Player_C_SetCursorObject(iVar5,iVar7,uVar1,uVar2,0);
    FrameScript_SignalEvent();
    return 0;
  }
  cVar3 = Item_C_BindBitOrSpell5c();
  if (cVar3 != '\0') {
    uStack_28 = 0;
    uStack_24 = 0;
    iVar5 = ItemStats_GetOrQuery(*(undefined4 *)(piVar4[2] + 0xc),&uStack_28,0,0,0);
    if ((iVar5 != 0) && ((*(int *)(iVar5 + 0x194) == 4 || (*(int *)(iVar5 + 0x194) == 5)))) {
      Player_C_FormatIndexedMessage(0x160);
      return 0;
    }
    Player_C_FormatIndexedMessage(0x161);
    return 0;
  }
  uVar6 = (**(code **)piVar4[0x44])();
  if ((uVar6 & 2) != 0) {
    Player_C_FormatIndexedMessage(0x162);
    return 0;
  }
  cVar3 = Item_C_AreaNonzero();
  if (cVar3 == '\0') {
    cVar3 = Item_C_MapNonzero();
    if (cVar3 == '\0') {
      if ((*(uint *)(piVar4[2] + 8) >> 2 & 1) != 0) {
        piVar4 = (int *)(**(code **)(*piVar4 + 0x10))();
        if (piVar4 != (int *)0x0) {
          iVar5 = *piVar4;
          iVar7 = 0;
          if (iVar5 != 0) {
            piVar4 = (int *)piVar4[1];
            do {
              if (*piVar4 != 0 || piVar4[1] != 0) {
                iVar7 = iVar7 + 1;
              }
              piVar4 = piVar4 + 2;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            if (iVar7 != 0) {
              Player_C_FormatIndexedMessage(0x163);
              return 0;
            }
          }
        }
      }
      goto LAB_004ae05a;
    }
  }
  Player_C_FormatIndexedMessage(0x162);
  return 0;
}

