
uint __fastcall
SErr_LookupAddrSymbol(undefined4 param_1,char *param_2,int param_3,undefined4 *param_4,char *param_5,
            undefined4 *param_6)

{
  char cVar1;
  HANDLE pvVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 extraout_var;
  undefined4 *puVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 local_374 [143];
  undefined4 local_138 [4];
  undefined4 local_128;
  char local_124 [260];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  puVar5 = local_374;
  for (iVar4 = 0x8f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar5 = local_374;
  local_8 = 0;
  local_374[0] = 0x23c;
  pvVar2 = GetCurrentProcess();
  iVar4 = (*DAT_00c5a408)(pvVar2,extraout_var_01,puVar5);
  if (iVar4 == 0) {
    pcVar3 = s_<unknown_module>_008672b4;
    do {
      cVar1 = *pcVar3;
      (param_2 + -0x8672b4)[(int)pcVar3] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    local_8 = 1;
  }
  else {
    pcVar3 = (char *)PathTail_AfterSep();
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      *param_2 = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
  }
  *param_5 = '\0';
  *param_6 = 0;
  puVar5 = local_138;
  for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  puVar6 = local_138;
  puVar5 = &local_c;
  local_138[0] = 0x18;
  local_128 = 0x100;
  pvVar2 = GetCurrentProcess();
  iVar4 = (*DAT_00c5a410)(pvVar2,extraout_var_00,puVar5,puVar6);
  if (iVar4 == 0) {
    pcVar3 = s_<unknown_symbol>_008672a0;
    do {
      cVar1 = *pcVar3;
      pcVar3[param_3 + -0x8672a0] = cVar1;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    *param_4 = 0;
    return local_8 | 4;
  }
  pcVar3 = local_124;
  do {
    cVar1 = *pcVar3;
    pcVar3[param_3 - (int)local_124] = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  *param_4 = local_c;
  local_1c = 0;
  puVar5 = &local_20;
  puVar6 = &local_c;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_20 = 0x14;
  pvVar2 = GetCurrentProcess();
  iVar4 = (*DAT_00c5a400)(pvVar2,extraout_var,puVar6,puVar5);
  if (iVar4 == 0) {
    return local_8 | 2;
  }
  pcVar3 = (char *)PathTail_AfterSep();
  _strncpy(param_5,pcVar3,0x103);
  param_5[0x103] = '\0';
  *param_6 = local_18;
  return local_8;
}

