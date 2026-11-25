
void __fastcall CrashReport_FormatDbghelpFrame(uint param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  DWORD DVar2;
  char *pcVar3;
  undefined1 local_234 [256];
  char local_134 [260];
  undefined1 local_30 [32];
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = *param_4;
  uVar1 = SErr_LookupAddrSymbol(local_234,&local_c,local_134,&local_10);
  if ((uVar1 & 1) != 0) {
    DVar2 = GetLastError();
    CrashReport_CallIfArgNegative(param_3,s______SymGetModuleInfo___failed__e_008676a8,DVar2);
  }
  if ((uVar1 & 2) != 0) {
    DVar2 = GetLastError();
    CrashReport_CallIfArgNegative(param_3,s______SymGetLineFromAddr___failed_0086767c,DVar2);
  }
  if ((uVar1 & 4) != 0) {
    DVar2 = GetLastError();
    CrashReport_CallIfArgNegative(param_3,s______SymGetSymFromAddr___failed__00867650,DVar2);
  }
  if ((param_1 & 0x40000) != 0) {
    pcVar3 = s__08X___12s__s__d__0x_08X_0x_08X__00867618;
    if (local_134[0] == '\0') {
      pcVar3 = s__08X___12s__s__d__0x_08X_0x_08X__008675e8;
    }
    (*param_2)(param_3,pcVar3,local_8,local_30,local_234,local_c,param_4[0xd],param_4[0xe],
               param_4[0xf],param_4[0x10],local_134,local_10);
    return;
  }
  pcVar3 = s__08X___12s__s__d___s__d__008675cc;
  if (local_134[0] == '\0') {
    pcVar3 = s__08X___12s__s__d_008675b8;
  }
  (*param_2)(param_3,pcVar3,local_8,local_30,local_234,local_c,local_134,local_10);
  return;
}

