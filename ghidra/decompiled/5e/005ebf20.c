
undefined4 LOOT_MONEY_SPLIT(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_8b0 [2048];
  undefined1 local_b0 [64];
  undefined1 local_70 [64];
  undefined1 local_30 [32];
  int local_10 [3];
  
  CDataStore_ReadU32_ObjectUpdate(&param_1);
  if (param_1 != 0) {
    DivideRemaindersByIndexedDword();
    bVar1 = true;
    iVar3 = 2;
    do {
      if (local_10[iVar3] != 0) {
        MoneyDenom_GlobalString();
        uVar2 = FrameScript_GetText(0);
        SStr_CopyCapped(local_30,uVar2,0x20);
        if (bVar1) {
          SStr_PrintfVaStack(local_70,0x40,s__d__s_00847fdc,local_10[iVar3],local_30);
          bVar1 = false;
        }
        else {
          SStr_PrintfVaStack(local_b0,0x40,s____d__s_00860698,local_10[iVar3],local_30);
          SStr_AppendCapped(local_70,local_b0,0x40);
        }
      }
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
    puVar4 = local_70;
    uVar2 = FrameScript_GetText(0);
    SStr_PrintfVaStack(local_8b0,0x800,uVar2,puVar4);
    ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
  }
  return 1;
}

