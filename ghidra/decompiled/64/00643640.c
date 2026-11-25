
void GameTime_ApplyLocalTmOrSync(char param_1)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined1 local_8 [4];
  
  Crt_CacheTzThenLoctimeNow(local_8);
  iVar1 = Crt_localtime(local_8);
  FillSixDwords_ffffffff_ThenZero();
  local_24 = *(undefined4 *)(iVar1 + 4);
  local_20 = *(undefined4 *)(iVar1 + 8);
  local_1c = *(undefined4 *)(iVar1 + 0x18);
  local_18 = *(int *)(iVar1 + 0xc) + -1;
  local_14 = *(undefined4 *)(iVar1 + 0x10);
  local_10 = *(int *)(iVar1 + 0x14) + -100;
  if (param_1 != '\0') {
    SetGameTime(&local_24,1);
    return;
  }
  GameTimeSync(&local_24,0);
  return;
}

