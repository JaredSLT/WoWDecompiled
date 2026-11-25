
undefined4 SReg_LoadStringOrDwordFmt(char *param_1,char *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_2004 [2039];
  undefined4 uStack_28;
  undefined4 *puStack_24;
  int iStack_20;
  undefined4 *puStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  
  Crt_chkstk_Probe();
  iVar2 = param_5;
  puVar1 = param_4;
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_2 == (char *)0x0)) ||
     (((*param_2 == '\0' || (param_4 == (undefined4 *)0x0)) || (param_5 == 0)))) {
    puStack_10 = (undefined4 *)0x57;
    puStack_14 = (undefined4 *)0x64c57c;
    SErr_SetCachedError();
    return 0;
  }
  puStack_10 = &param_1;
  if (DAT_00c53f14 == 0) {
    puStack_14 = (undefined4 *)param_5;
    puStack_18 = param_4;
    puStack_1c = &param_3;
    iStack_20 = param_3;
    puStack_24 = (undefined4 *)0x64c5a2;
    iVar3 = SReg_QueryValueUnlessFlags();
    if (iVar3 == 0) {
      return 0;
    }
    if (param_3 != 1) {
      if (param_3 != 4) {
        return 1;
      }
      local_2004[0] = *puVar1;
LAB_0064c5bf:
      puStack_14 = (undefined4 *)&DAT_00847fbc;
      puStack_18 = (undefined4 *)iVar2;
      puStack_1c = puVar1;
      iStack_20 = 0x64c5cc;
      puStack_10 = (undefined4 *)local_2004[0];
      SStr_PrintfVaStack();
      return 1;
    }
  }
  else {
    puStack_14 = (undefined4 *)0x1000;
    puStack_18 = local_2004;
    puStack_1c = &param_3;
    iStack_20 = param_3;
    puStack_24 = (undefined4 *)0x64c5fa;
    iVar3 = SReg_QueryValueUnlessFlags();
    if (iVar3 == 0) {
      return 0;
    }
    if (param_3 != 1) {
      if (param_3 != 4) {
        return 1;
      }
      goto LAB_0064c5bf;
    }
    puStack_10 = (undefined4 *)0x0;
    puStack_14 = &param_2;
    puStack_18 = (undefined4 *)((uint)param_1 >> 1);
    puStack_1c = local_2004;
    iStack_20 = iVar2;
    puStack_24 = puVar1;
    uStack_28 = 0x64c633;
    Utf16ToUtf8_WriteCounts();
    param_1 = param_2;
  }
  pcVar4 = (char *)(iVar2 - 1U);
  if (param_1 <= (char *)(iVar2 - 1U)) {
    pcVar4 = param_1;
  }
  pcVar4[(int)puVar1] = '\0';
  return 1;
}

