
void __thiscall Login_SendCdKeyInfoOrReportState(int param_1,undefined4 *param_2)

{
  char cVar1;
  int *piVar2;
  char cVar3;
  undefined1 local_44 [32];
  undefined1 local_24 [12];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(char *)(param_1 + 0xc) == '\0') {
    *(undefined4 *)(param_1 + 0x19c) = *param_2;
    *(undefined4 *)(param_1 + 0x1a0) = param_2[1];
    *(undefined4 *)(param_1 + 0x1a4) = param_2[2];
    *(undefined4 *)(param_1 + 0x1a8) = param_2[3];
    piVar2 = *(int **)(param_1 + 0x1f0);
    cVar3 = (*(char *)(param_1 + 0x1ac) == '\0') * '\x02';
    cVar1 = cVar3 + '\a';
    switch(cVar3) {
    default:
      SStr_PrintfVaStack(local_24,0x20,&DAT_00835154,cVar1);
      break;
    case '\x02':
      SStr_CopyCapped(local_24,s_LOGIN_STATE_CHECKSUM_0085dfec,0x20);
    }
    SStr_CopyCapped(local_44,s_LOGIN_OK_00836d90,0x20);
    (**(code **)(*piVar2 + 0x10))(cVar1,0,0,local_24,local_44);
    return;
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  Login_SendCdKeyInfo(&local_18);
  return;
}

