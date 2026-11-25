
undefined4 Player_C_TicketStatus(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  CDataStore_ReadU32(&param_2);
  if ((0 < param_2) && (param_2 < 4)) {
    if (param_2 == 1) {
      uVar3 = 0x90;
      uVar2 = TheActivePlayerGetter(0x90);
      iVar1 = TheTypedLookup(uVar2,uVar3);
      if (iVar1 != 0) {
        Player_C_SendGMTicketQuery();
        return 1;
      }
    }
    else {
      if (param_2 == 2) {
        FrameScript_SignalEventArgs(0x18a,s__d_s_f_f_f_d_d_008603e4,0,&DAT_00882748,0xffffffff,0xffffffff,
                     0xffffffff,0,0);
        return 1;
      }
      if (param_2 == 3) {
        FrameScript_SignalEvent();
      }
    }
  }
  return 1;
}

