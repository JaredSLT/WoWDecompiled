
void __fastcall GetCoinIcon_FormatPath(int param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined *puVar2;
  
  pcVar1 = (char *)ItemRecord_StringAtPlus4();
  puVar2 = &DAT_00833184;
  if (*pcVar1 == '\0') {
    puVar2 = &DAT_00882748;
  }
  SStr_PrintfVaStack(param_2,param_3,&DAT_0082e424,pcVar1,puVar2);
  if (param_1 < 10) {
    SStr_AppendCapped(param_2,s_INV_Misc_Coin_05_0086c5bc,param_3);
    return;
  }
  if (param_1 < 100) {
    SStr_AppendCapped(param_2,s_INV_Misc_Coin_06_0086c5a8,param_3);
    return;
  }
  if (param_1 < 1000) {
    SStr_AppendCapped(param_2,s_INV_Misc_Coin_03_0086c594,param_3);
    return;
  }
  if (param_1 < 10000) {
    SStr_AppendCapped(param_2,s_INV_Misc_Coin_04_0086c580,param_3);
    return;
  }
  pcVar1 = s_INV_Misc_Coin_01_0086c56c;
  if (99999 < param_1) {
    pcVar1 = s_INV_Misc_Coin_02_0086c558;
  }
  SStr_AppendCapped(param_2,pcVar1,param_3);
  return;
}

