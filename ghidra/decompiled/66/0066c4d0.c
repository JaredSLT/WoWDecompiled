
void __fastcall
CrashReport_WriteModuleRange(undefined4 param_1,code *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  HANDLE pvVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  code **ppcVar6;
  int local_248 [15];
  undefined1 local_20c [512];
  code *local_c;
  uint local_8;
  
  piVar4 = local_248;
  for (iVar3 = 0x8f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  piVar4 = local_248;
  local_248[0] = 0x23c;
  iVar3 = param_4;
  pvVar1 = GetCurrentProcess();
  iVar3 = (*DAT_00c5a408)(pvVar1,iVar3,piVar4);
  if ((iVar3 == 0) || (local_248[2] == 0)) {
    (*param_2)(param_3,s_0x_08X_______________s_0086756c,param_4,param_5);
  }
  else {
    (*param_2)(param_3,s_0x_08X___0x_08X__s_00867584,param_4,local_248[2] + param_4,local_20c);
  }
  if ((local_8 & 0x800000) != 0) {
    (*param_2)(param_3,&DAT_00882748);
    (*param_2)(param_3,s_Dumping_Symbols_00867558);
    ppcVar6 = &local_c;
    pcVar5 = DbgHelp_PrintEnumModule;
    local_8 = param_3;
    local_c = param_2;
    pvVar1 = GetCurrentProcess();
    iVar3 = (*DAT_00c5a424)(pvVar1,param_4,pcVar5,ppcVar6);
    if (iVar3 == 0) {
      DVar2 = GetLastError();
      (*param_2)(param_3,s______SymEnumerateModules_couldn__00867518,DVar2);
    }
    (*param_2)(param_3,&DAT_00882748);
  }
  return;
}

