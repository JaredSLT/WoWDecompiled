
void Trainer_SendBuySpell1b2(void)

{
  undefined4 *puVar1;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  puVar1 = (undefined4 *)GetTrainerService_RowPtr();
  if ((puVar1 != (undefined4 *)0x0) && (*(char *)(puVar1 + 0xc) == '\0')) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x1b2);
    CDataStore_Append8_SendIgnoredGuid(DAT_00b73a00,DAT_00b73a04);
    CDataStore_AppendU32(*puVar1);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

