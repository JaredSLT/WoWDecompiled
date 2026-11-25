
void __fastcall CrashReport_WriteComputerLine(code *param_1,undefined4 param_2)

{
  char cVar1;
  BOOL BVar2;
  int iVar3;
  CHAR local_18 [16];
  DWORD local_8;
  
  local_8 = 0x10;
  BVar2 = GetComputerNameA(local_18,&local_8);
  iVar3 = 0;
  if (BVar2 == 0) {
    do {
      cVar1 = s_<unknown>_00866b78[iVar3];
      local_18[iVar3] = cVar1;
      iVar3 = iVar3 + 1;
    } while (cVar1 != '\0');
  }
  (*param_1)(param_2,s___10s_s_008672c8,s_Computer__00867314,local_18);
  return;
}

