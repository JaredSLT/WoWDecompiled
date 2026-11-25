
void CrashReport_DbghelpStackTrace(char *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  char *pcVar1;
  HANDLE pvVar2;
  int iVar3;
  uint uVar4;
  HANDLE pvVar5;
  uint extraout_ECX;
  code *extraout_EDX;
  int *piVar6;
  undefined1 *puVar7;
  char *pcStack_104b4;
  undefined1 auStack_104b0 [66560];
  int local_b0 [6];
  undefined4 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_84;
  undefined4 uStack_38;
  undefined4 uStack_34;
  HANDLE pvStack_30;
  HANDLE pvStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  char *pcStack_1c;
  code *pcStack_18;
  char **ppcStack_14;
  
  pcVar1 = param_1;
  Crt_chkstk_Probe();
  ppcStack_14 = (char **)s_Stack_Trace__Using_DBGHELP_DLL__008674f8;
  pcStack_18 = (code *)0x66c236;
  CrashReport_WriteTitledSection();
  ppcStack_14 = (char **)0x66c23c;
  pvVar2 = GetCurrentProcess();
  ppcStack_14 = (char **)0x66c24b;
  iVar3 = dbghelp_dll();
  if (iVar3 == 0) {
    ppcStack_14 = (char **)0x66c255;
    ppcStack_14 = (char **)GetLastError();
    pcStack_18 = (code *)s______Couldn_t_load_DBGHELP_DLL__e_008674cc;
  }
  else {
    ppcStack_14 = (char **)0x66c266;
    uVar4 = (*DAT_00c5a40c)();
    ppcStack_14 = (char **)(uVar4 | 0x14);
    pcStack_18 = (code *)0x66c270;
    (*DAT_00c5a41c)();
    ppcStack_14 = (char **)0x66c277;
    iVar3 = CrashReport_SendExeDir();
    if (iVar3 == 0) {
      ppcStack_14 = (char **)0x66c281;
      ppcStack_14 = (char **)GetLastError();
      pcStack_18 = (code *)s______Couldn_t_initialize_Debug_H_00867494;
    }
    else {
      if ((extraout_ECX & 0x20000) != 0) {
        ppcStack_14 = (char **)0x66c29f;
        pvVar5 = GetCurrentThread();
        piVar6 = local_b0;
        for (iVar3 = 0x29; iVar3 != 0; iVar3 = iVar3 + -1) {
          *piVar6 = 0;
          piVar6 = piVar6 + 1;
        }
        local_b0[0] = param_2;
        local_b0[2] = 3;
        local_98 = param_3;
        local_90 = 3;
        local_8c = param_4;
        local_84 = 3;
        uVar4 = 0;
        do {
          ppcStack_14 = (char **)0x0;
          pcStack_18 = (code *)DAT_00c5a404;
          pcStack_1c = DAT_00c5a3fc;
          puStack_20 = (undefined1 *)0x0;
          uStack_24 = 0;
          piStack_28 = local_b0;
          uStack_34 = 0x14c;
          uStack_38 = 0x66c30f;
          pvStack_30 = pvVar2;
          pvStack_2c = pvVar5;
          iVar3 = (*DAT_00c5a3f8)();
          if (iVar3 == 0) {
            ppcStack_14 = (char **)0x66c356;
            ppcStack_14 = (char **)GetLastError();
            pcStack_18 = (code *)s______StackWalk___returned_FALSE__00867428;
            pcStack_1c = param_1;
            puStack_20 = (undefined1 *)0x66c367;
            CrashReport_CallIfArgNegative();
            break;
          }
          if (local_b0[0] == 0) {
            ppcStack_14 = (char **)0x0;
            pcStack_18 = (code *)s______StackWalk___returned_zero_a_00867454;
            pcStack_1c = param_1;
            puStack_20 = (undefined1 *)0x66c32f;
            CrashReport_CallIfArgNegative();
          }
          else if (param_5 <= uVar4) {
            ppcStack_14 = (char **)local_b0;
            pcStack_18 = (code *)param_1;
            pcStack_1c = (char *)0x66c348;
            CrashReport_FormatDbghelpFrame();
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < 100);
      }
      if ((extraout_ECX & 0x400000) == 0) goto LAB_0066c427;
      ppcStack_14 = (char **)&DAT_00882748;
      pcStack_18 = (code *)param_1;
      pcStack_1c = (char *)0x66c37c;
      (*extraout_EDX)();
      ppcStack_14 = (char **)s_Loaded_Modules_00867418;
      pcStack_18 = (code *)0x66c38d;
      CrashReport_WriteTitledSection();
      ppcStack_14 = &pcStack_104b4;
      pcStack_18 = DbgHelp_StoreModuleName;
      pcStack_104b4 = (char *)0x0;
      pcStack_1c = (char *)0x66c3a7;
      pcStack_1c = GetCurrentProcess();
      puStack_20 = (undefined1 *)0x66c3ae;
      iVar3 = (*DAT_00c5a420)();
      ppcStack_14 = (char **)Code_558bec8b_12;
      pcStack_18 = (code *)0x104;
      pcStack_1c = pcStack_104b4;
      puStack_20 = auStack_104b0;
      uStack_24 = 0x66c3ce;
      CRT_qsort();
      param_1 = (char *)0x0;
      if (pcStack_104b4 != (char *)0x0) {
        puVar7 = auStack_104b0;
        do {
          pcStack_18 = *(code **)(puVar7 + 0x100);
          pcStack_1c = pcVar1;
          puStack_20 = (undefined1 *)0x66c3f7;
          ppcStack_14 = (char **)puVar7;
          CrashReport_WriteModuleRange();
          param_1 = param_1 + 1;
          puVar7 = puVar7 + 0x104;
        } while (param_1 < pcStack_104b4);
      }
      if (iVar3 != 0) goto LAB_0066c427;
      ppcStack_14 = (char **)0x66c41b;
      ppcStack_14 = (char **)GetLastError();
      pcStack_18 = (code *)s______SymEnumerateModules_couldn__008673d8;
    }
  }
  pcStack_1c = pcVar1;
  puStack_20 = (undefined1 *)0x66c424;
  (*extraout_EDX)();
LAB_0066c427:
  ppcStack_14 = (char **)0x66c431;
  CrashReport_DecDbghelpRef();
  ppcStack_14 = (char **)&DAT_00882748;
  pcStack_18 = (code *)pcVar1;
  pcStack_1c = (char *)0x66c439;
  (*extraout_EDX)();
  return;
}

