
undefined4 ConfirmReadyCheck_SendCoercedByte(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [3];
  undefined4 local_8;
  
  iVar2 = ReadyCheck_MsUntilGate();
  if (iVar2 != 0) {
    uVar1 = FrameScript_CoerceEnabled(0);
    local_8 = CONCAT31(local_8._1_3_,uVar1);
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0x322);
    CDataStore_AppendU8(local_8);
    local_14[2] = 0;
    TheSendFanIn();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
    }
  }
  return 0;
}

