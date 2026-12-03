
void GMSurvey_Send0x32aThenClear(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  CDataStore_AppendU32(0x32a);
  uVar1 = GMSurveyCurrentSurvey_LocaleRowPlus4();
  CDataStore_AppendU32(uVar1);
  uVar3 = 0;
  do {
    iVar2 = GMSurveyCurrent_CellPlus4();
    uVar1 = GMSurveyCurrent_CellPlus4();
    CDataStore_AppendU32(uVar1);
    if (iVar2 == 0) break;
    CDataStore_AppendU8((&DAT_00b4b45c)[uVar3]);
    puVar4 = (undefined1 *)(&DAT_00b4e380)[uVar3];
    if (puVar4 == (undefined1 *)0x0) {
      puVar4 = &DAT_00882748;
    }
    Store_Store_AppendBytesOrInvalidParam(puVar4);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 10);
  puVar4 = DAT_00b4e3a8;
  if (DAT_00b4e3a8 == (undefined1 *)0x0) {
    puVar4 = &DAT_00882748;
  }
  Store_Store_AppendBytesOrInvalidParam(puVar4);
  local_10[2] = 0;
  TheSendFanIn();
  GameUI_ClearGMSurvey();
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
  }
  return;
}

