
uint WowConnection_CreateSocket(void)

{
  uint *puVar1;
  uint uVar2;
  
  uVar2 = Ordinal_23(2,1,0);
  if ((int)uVar2 < 0) {
    SErr_ShowCrashFromStack1c(0x85100000,s_E__build_buildWoW_WoW_Source_Wow_0085e138,0x37,0,1,
                 s_socket___returned__d__reason___s_0085e174,uVar2,
                 s_can_t_create_socket__No_network_c_0085e198);
  }
  Import_EnterCriticalSection();
  puVar1 = (uint *)(DAT_00c2a378 + (uVar2 >> 5) * 4);
  *puVar1 = *puVar1 | 1 << ((byte)uVar2 & 0x1f);
  Import_LeaveCriticalSection_3();
  return uVar2;
}

