
void cpu_log(void)

{
  int iVar1;
  char local_48 [12];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  char local_18 [12];
  undefined1 local_c;
  undefined4 local_8;
  
  if (DAT_00884c04 != 0) {
    OsPath_CreateWideDirAndParents();
    StormLog_OpenNamedSlot(s_Logs_cpu_log_008330e8,0,&local_8);
    thunk_StormLog_VPrintStampAndFlush(local_8,s_vendor___d_008330dc,DAT_0088440c);
    thunk_StormLog_VPrintStampAndFlush(local_8,s_features___08X_008330cc,DAT_00884410 & 0x7fffffff);
    thunk_StormLog_VPrintStampAndFlush(local_8,s_sockets___d_008330c0,DAT_00884414);
    thunk_StormLog_VPrintStampAndFlush(local_8,s_cores___d_008330b4,DAT_00884418);
    thunk_StormLog_VPrintStampAndFlush(local_8,s_processors___d_008330a4,DAT_0088441c);
    iVar1 = CpuId_FillFeatureWords(local_48);
    if (iVar1 != 0) {
      _strncpy(local_18,local_48,0xc);
      local_c = 0;
      thunk_StormLog_VPrintStampAndFlush(local_8,s_chip____s_00833098,local_18);
      thunk_StormLog_VPrintStampAndFlush(local_8,s_standard___d___1b__08X_1d__08x_4_00833070,local_3c,local_38,local_34,
                   local_30);
      thunk_StormLog_VPrintStampAndFlush(local_8,s_extended___d___1c__08X_1d__08x_4_00833040,local_2c & 0x7fffffff,
                   local_28,local_24,local_20,local_1c);
    }
    StormLog_FlushCloseFreeSlot(local_8);
  }
  return;
}

