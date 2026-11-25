
void StormLog_VPrintfStampLine(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = StormLog_FindOrAlloc(0);
  if (iVar1 != 0) {
    iVar2 = StormLog_CreateFileIfSlot10cNeg1();
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 0x114) = *(undefined4 *)(iVar1 + 0x118);
      SLog_StampLinePrefix();
      StormLog_FillSpaces();
      Crt_vsprintf(*(int *)(iVar1 + 0x114) + 0x124 + iVar1,param_2,&stack0x0000000c);
      iVar2 = SStr_Len(*(int *)(iVar1 + 0x114) + 0x124 + iVar1);
      *(int *)(iVar1 + 0x114) = *(int *)(iVar1 + 0x114) + iVar2;
      StormLog_AppendTwoBytes();
    }
    StormLog_LeaveSlotCs();
  }
  return;
}

