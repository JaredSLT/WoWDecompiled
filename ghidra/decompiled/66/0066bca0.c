
void __fastcall CrashReport_WriteUserLine(code *param_1,undefined4 param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  CHAR local_10c [260];
  DWORD local_8;
  
  local_8 = 0x101;
  BVar2 = GetUserNameA(local_10c,&local_8);
  if (BVar2 == 0) {
    iVar3 = 0;
    do {
      cVar1 = s_<unknown>_00866b78[iVar3];
      local_10c[iVar3] = cVar1;
      iVar3 = iVar3 + 1;
    } while (cVar1 != '\0');
  }
  (*param_1)(param_2,s___10s_s_008672c8,s_User__0086730c,local_10c);
  return;
}

