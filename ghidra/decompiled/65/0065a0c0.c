
undefined4 StormLog_OpenNamedSlot(char *param_1,uint param_2,int *param_3)

{
  int iVar1;
  
  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (param_3 == (int *)0x0)) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *param_3 = 0;
  if ((param_2 & 2) != 0) {
    param_1 = &DAT_00882748;
    param_2 = param_2 & 0xfffffffe;
  }
  if ((param_2 & 1) != 0) {
    iVar1 = OsFile_WriteCreateASeekEndIfBit2(param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  DAT_00c5a168 = DAT_00c5a168 + 1;
  *param_3 = DAT_00c5a168;
  iVar1 = StormLog_FindOrAlloc(1);
  if (iVar1 == 0) {
    *param_3 = 0;
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x10c) = 0xffffffff;
  SStr_CopyCapped(iVar1 + 8,param_1,0x104);
  *(uint *)(iVar1 + 0x110) = param_2;
  *(undefined4 *)(iVar1 + 0x120) = 1;
  *(undefined4 *)(iVar1 + 0x11c) = 0;
  StormLog_LeaveSlotCs();
  return 1;
}

