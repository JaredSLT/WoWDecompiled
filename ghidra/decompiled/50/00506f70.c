
bool __fastcall
QuestTextParser_ExpandTokens(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 *param_4)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 local_28;
  int local_24;
  char *local_1c;
  undefined4 local_18;
  char local_11;
  
  local_11 = '\0';
  iVar3 = TheTypedLookup(*param_4,param_4[1],0xec);
  if (iVar3 == 0) {
    local_28 = 0;
    local_24 = 0;
    local_18 = NameCache_GetOrQuery(*param_4,param_4[1],&local_28,0,0,0);
  }
  else {
    local_18 = 0;
  }
  pcVar1 = local_1c;
  *param_2 = 0;
  DAT_00be0b80 = (char *)SStr_Chr();
  while ((DAT_00be0b80 != (char *)0x0 && (*DAT_00be0b80 != '\0'))) {
    local_24 = (int)DAT_00be0b80 - (int)pcVar1;
    if (local_24 != 0) {
      local_1c = (char *)SStr_Len(param_2);
      SStr_AppendCapped(param_2,pcVar1,param_3);
      (local_1c + local_24)[(int)param_2] = '\0';
    }
    DAT_00be0b80 = DAT_00be0b80 + 1;
    cVar2 = UnitName_ExpandFormatToken(iVar3,local_18);
    if (cVar2 == '\0') {
      SStr_AppendCapped(param_2,&DAT_0084f2d8,param_3);
      local_11 = '\x01';
    }
    pcVar1 = DAT_00be0b80;
    DAT_00be0b80 = (char *)SStr_Chr();
  }
  SStr_AppendCapped(param_2,pcVar1,param_3);
  return local_11 == '\0';
}

