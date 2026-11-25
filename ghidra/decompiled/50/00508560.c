
bool __fastcall WorldState_ExpandWTokenText(char *param_1,undefined1 *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 local_1c [16];
  int local_c;
  int local_8;
  
  if (param_1 != (char *)0x0) {
    local_8 = 0;
    *param_2 = 0;
    DAT_00be0b80 = (char *)SStr_Chr();
    while ((DAT_00be0b80 != (char *)0x0 && (*DAT_00be0b80 != '\0'))) {
      iVar4 = (int)DAT_00be0b80 - (int)param_1;
      if (iVar4 != 0) {
        local_c = SStr_Len(param_2);
        SStr_AppendCapped(param_2,param_1,param_3);
        param_2[local_c + iVar4] = 0;
      }
      pcVar2 = DAT_00be0b80 + 1;
      cVar1 = *pcVar2;
      DAT_00be0b80 = pcVar2;
      while (((cVar1 != '\0' && ('/' < cVar1)) && (cVar1 < ':'))) {
        DAT_00be0b80 = DAT_00be0b80 + 1;
        cVar1 = *DAT_00be0b80;
      }
      if ((*DAT_00be0b80 == 'W') || (*DAT_00be0b80 == 'w')) {
        SStr_AtoiSigned(pcVar2);
        uVar3 = WorldState_ValueAtId();
        SStr_PrintfVaStack(local_1c,0x10,&DAT_00835154,uVar3);
        SStr_AppendCapped(param_2,local_1c,param_3);
        DAT_00be0b80 = DAT_00be0b80 + 1;
      }
      else {
        local_8 = 1;
        SStr_AppendCapped(param_2,&DAT_0084f3a0,param_3);
      }
      param_1 = DAT_00be0b80;
      DAT_00be0b80 = (char *)SStr_Chr();
    }
    SStr_AppendCapped(param_2,param_1,param_3);
    return local_8 == 0;
  }
  return false;
}

