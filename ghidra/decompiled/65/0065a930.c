
undefined4 __fastcall StormLog_CreateFileIfSlot10cNeg1(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10c) == -1) {
    iVar1 = OsFile_WriteCreateASeekEndIfBit2(*(undefined4 *)(param_1 + 0x110));
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 8) = 0;
      return 0;
    }
  }
  return 1;
}

