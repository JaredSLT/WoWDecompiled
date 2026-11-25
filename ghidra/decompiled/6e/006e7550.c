
undefined4 Spell_FormatChannelingText(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  CDataStore_ReadU32(&local_8);
  CDataStore_ReadU32_ApplyValues(&param_2);
  if ((((0 < param_2) && (-1 < local_8)) && (local_8 <= DAT_00c0d78c)) &&
     ((iVar1 = *(int *)(DAT_00c0d788 + local_8 * 4), iVar1 != 0 &&
      ((*(uint *)(iVar1 + 0x24) & 0x2000) == 0)))) {
    if ((*(uint *)(iVar1 + 0x1c) & 0x20000000) == 0) {
      uVar2 = FrameScript_GetText(0);
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
    }
    FrameScript_SignalEventArgs(0x156,&DAT_008432cc,param_2,uVar2);
  }
  return 1;
}

