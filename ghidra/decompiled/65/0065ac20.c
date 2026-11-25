
void StormLog_VPrintStampAndFlush(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = StormLog_FindOrAlloc(0);
  if (iVar1 != 0) {
    iVar2 = StormLog_CreateFileIfSlot10cNeg1();
    if (iVar2 != 0) {
      SLog_StampLinePrefix();
      StormLog_FillSpaces();
      Crt_vsprintf(*(int *)(iVar1 + 0x114) + 0x124 + iVar1,param_2,param_3);
      iVar2 = SStr_Len(*(int *)(iVar1 + 0x114) + 0x124 + iVar1);
      *(int *)(iVar1 + 0x114) = *(int *)(iVar1 + 0x114) + iVar2;
      StormLog_AppendTwoBytes();
      if (DAT_00c53f04 != 0) {
        OutputDebugStringA((LPCSTR)(*(int *)(iVar1 + 0x118) + 0x124 + iVar1));
      }
      *(uint *)(iVar1 + 0x118) = *(uint *)(iVar1 + 0x114);
      if (0xbfff < *(uint *)(iVar1 + 0x114)) {
        StormLog_FlushBuffer();
      }
    }
    StormLog_LeaveSlotCs();
  }
  return;
}

