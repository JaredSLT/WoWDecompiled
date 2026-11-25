
undefined4 __fastcall luaV_tostring(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char local_24 [32];
  
  if (*param_2 != 3) {
    return 0;
  }
  Crt_sprintf(local_24,s___14g_00871960,*(undefined8 *)(param_2 + 2));
  *param_2 = 4;
  param_2[1] = DAT_00ceeac0;
  iVar2 = -1;
  pcVar3 = local_24;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = luaS_newlstr();
  param_2[2] = iVar2;
  return 1;
}

