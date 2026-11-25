
void SEvt_InitEventPools(void)

{
  HANDLE pvVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  _SYSTEM_INFO *p_Var5;
  _SYSTEM_INFO local_38;
  uint local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  local_8 = 0;
  puVar3 = &DAT_00c54078;
  local_c = &DAT_00c56078;
  do {
    local_14 = (uint)(local_8 == 1);
    iVar4 = 0x200000;
    local_10 = 0x400;
    piVar2 = local_c;
    do {
      pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,local_14,0,(LPCSTR)0x0);
      *puVar3 = pvVar1;
      *piVar2 = iVar4;
      iVar4 = iVar4 + 0x200000;
      puVar3 = puVar3 + 1;
      piVar2 = piVar2 + 1;
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    (&DAT_00c5406c)[local_8] = 0x7ff;
    (&DAT_00c5405c)[local_8] = 0x3ff;
    (&DAT_00c54064)[local_8] = 0x400;
    local_8 = local_8 + 1;
    local_c = local_c + 0x800;
  } while ((int)local_c < 0xc5a078);
  local_10 = 0;
  p_Var5 = &local_38;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    (p_Var5->u).dwOemId = 0;
    p_Var5 = (_SYSTEM_INFO *)&p_Var5->dwPageSize;
  }
  GetSystemInfo(&local_38);
  DAT_00866888 = (-(uint)(1 < local_38.dwNumberOfProcessors) & 3999) + 1;
  SEvt_LoadTryEnterCriticalSection();
  return;
}

