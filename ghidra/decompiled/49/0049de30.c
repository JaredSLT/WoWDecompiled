
undefined4 ChatFrame_FanoutAreaText(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 local_c [4];
  undefined4 local_8;
  
  CDataStore_ReadU32(&param_2);
  CDataStore_ReadU32_ObjectUpdate(&local_8);
  CDataStore_ReadSpan(local_c,local_8);
  if ((((-1 < param_2) && (param_2 <= DAT_00c0e04c)) &&
      (iVar3 = *(int *)(DAT_00c0e048 + param_2 * 4), iVar3 != 0)) &&
     (iVar3 = *(int *)(iVar3 + 8), iVar3 != 0)) {
    param_2 = iVar3;
  }
  uVar4 = 0;
  if (DAT_00b4fe00 != 0) {
    iVar5 = 0;
    iVar3 = DAT_00b4fe04;
    do {
      if (((((*(int *)(iVar5 + iVar3) != 0) && (*(int *)(iVar5 + 0x9c + iVar3) == 0)) &&
           ((iVar1 = *(int *)(iVar5 + 0x94 + iVar3), -1 < iVar1 &&
            ((iVar1 <= DAT_00c0df20 && (iVar1 = *(int *)(DAT_00c0df1c + iVar1 * 4), iVar1 != 0))))))
          && (uVar2 = *(uint *)(iVar1 + 4), (uVar2 & 0x10000) != 0)) &&
         (((uVar2 & 2) == 0 || (param_2 == DAT_00b6e5d0)))) {
        if (DAT_008435fc == 0) {
          ChatFrame_DisplayChatLine(0,0,iVar5 + 4 + iVar3,0,0,0,0,0,0,0);
          iVar3 = DAT_00b4fe04;
        }
        else {
          ChatFrame_QueuePendingChat(0,0,0,0,1,0,iVar5 + 4 + iVar3,0,0,&DAT_00882748,0);
          iVar3 = DAT_00b4fe04;
        }
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 0xa0;
    } while (uVar4 < DAT_00b4fe00);
  }
  return 1;
}

