
void __fastcall
CrashReport_WriteMemoryDump(uint param_1,code *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  CrashReport_WriteTitledSection(s_Memory_Dump_00867374);
  if ((param_1 & 0x100000) != 0) {
    (*param_2)(param_3,s_Code___d_bytes_starting_at__EIP___0086734c,0x10,param_4);
    (*param_2)(param_3,&DAT_00882748);
    CrashReport_HexDumpRegion(param_4,0x10,0);
    (*param_2)(param_3,&DAT_00882748);
    (*param_2)(param_3,&DAT_00882748);
  }
  if ((param_1 & 0x200000) != 0) {
    (*param_2)(param_3,s_Stack___d_bytes_starting_at__ESP_00867320,0x400,param_5);
    (*param_2)(param_3,&DAT_00882748);
    CrashReport_HexDumpRegion(param_5,0x400,1);
    (*param_2)(param_3,&DAT_00882748);
    (*param_2)(param_3,&DAT_00882748);
  }
  return;
}

