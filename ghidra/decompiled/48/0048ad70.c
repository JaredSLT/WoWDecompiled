
undefined4 Player_SendSpellIdOrAbortCast(void)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int aiStack_30 [6];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar3 = 0x90;
  uVar2 = TheActivePlayerGetter(0x90);
  iVar1 = TheTypedLookup(uVar2,uVar3);
  if (iVar1 != 0) {
    if (*(int *)(*(int *)(iVar1 + 0xe68) + 0x1030) == 0) {
      iVar1 = Player_C_FindSelfResItem();
      if (iVar1 != 0) {
        AbortCast(0x1c);
        uStack_18 = 0;
        uStack_14 = 0;
        Item_C_Use(&uStack_18,0);
      }
    }
    else {
      uStack_38 = 0;
      uStack_34 = 0;
      aiStack_30[0] = 0;
      aiStack_30[1] = 0;
      aiStack_30[2] = 0xffffffff;
      (*(code *)PTR_FUN_00803610)(&uStack_38,&uStack_34,aiStack_30);
      CDataStore_AppendU32(0x2b3);
      aiStack_30[2] = 0;
      TheSendFanIn();
      if (aiStack_30[0] != -1) {
        (*(code *)PTR_FUN_00803614)(&uStack_38,&uStack_34,aiStack_30);
      }
      if (aiStack_30[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&uStack_38,&uStack_34,aiStack_30);
        return 0;
      }
    }
  }
  return 0;
}

