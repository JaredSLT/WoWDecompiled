
void Player_C_WriteTrainerList(undefined4 *param_1)

{
  undefined4 local_2c;
  undefined4 local_28;
  int local_24 [5];
  
  DAT_00c4d788 = *param_1;
  DAT_00c4d78c = param_1[1];
  local_24[3] = 0;
  local_24[4] = 0;
  ClassTrainer_SetInteractGuid();
  local_2c = 0;
  local_28 = 0;
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0xffffffff;
  CDataStore_AppendU32(0x1b0);
  CDataStore_Append8_SendIgnoredGuid(*param_1,param_1[1]);
  local_24[2] = 0;
  TheSendFanIn();
  if (local_24[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_2c,&local_28,local_24);
  }
  return;
}

