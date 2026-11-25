
void __fastcall SetWorldZoomIndex_Clamp5_Cvar(uint param_1)

{
  uint uVar1;
  char cVar2;
  uint *puVar3;
  undefined1 local_c [8];
  
  cVar2 = DAT_00ceaa60;
  puVar3 = &DAT_0086f69c;
  if (DAT_00ceaa60 == '\0') {
    puVar3 = &DAT_0086f698;
  }
  uVar1 = *puVar3;
  if (4 < param_1) {
    param_1 = 5;
  }
  *puVar3 = param_1;
  if (uVar1 != param_1) {
    DAT_00cea8bc = DAT_00cea8bc | 1;
    if (cVar2 == '\0') {
      if (DAT_00b4b410 == 0) {
        return;
      }
      SStr_PrintfVaStack(local_c,8,&DAT_00835154,DAT_0086f698);
    }
    else {
      SStr_PrintfVaStack(local_c,8,&DAT_00835154,DAT_0086f69c);
    }
    ConsoleVar_Set(local_c,1,0,0,1);
  }
  return;
}

