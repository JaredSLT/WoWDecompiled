
undefined4 ZONE_UNDER_ATTACK(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 local_804 [2048];
  
  CDataStore_ReadU32(&param_2);
  if (((-1 < param_2) && (param_2 <= DAT_00c0e04c)) &&
     (iVar4 = *(int *)(DAT_00c0e048 + param_2 * 4), iVar4 != 0)) {
    uVar7 = *(undefined4 *)(iVar4 + 0x2c + DAT_00c0e080 * 4);
    uVar3 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_804,0x800,uVar3,uVar7);
    if (*(int *)(iVar4 + 8) != 0) {
      param_2 = *(int *)(iVar4 + 8);
    }
    if (DAT_00b4fe00 != 0) {
      iVar5 = 0;
      uVar6 = 0;
      iVar4 = DAT_00b4fe04;
      do {
        if (((((*(int *)(iVar5 + iVar4) != 0) && (*(int *)(iVar5 + 0x9c + iVar4) == 0)) &&
             ((iVar1 = *(int *)(iVar5 + 0x94 + iVar4), -1 < iVar1 &&
              ((iVar1 <= DAT_00c0df20 && (iVar1 = *(int *)(DAT_00c0df1c + iVar1 * 4), iVar1 != 0))))
             )) && (uVar2 = *(uint *)(iVar1 + 4), (uVar2 & 0x10000) != 0)) &&
           (((uVar2 & 2) == 0 || (param_2 == DAT_00b6e5d0)))) {
          if (DAT_008435fc == 0) {
            ChatFrame_DisplayChatLine(0,0,iVar5 + 4 + iVar4,0,0,0,0,0,0,0);
            iVar4 = DAT_00b4fe04;
          }
          else {
            ChatFrame_QueuePendingChat(0,0,0,0,1,0,iVar5 + 4 + iVar4,0,0,&DAT_00882748,0);
            iVar4 = DAT_00b4fe04;
          }
        }
        uVar6 = uVar6 + 1;
        iVar5 = iVar5 + 0xa0;
      } while (uVar6 < DAT_00b4fe00);
    }
  }
  return 1;
}

