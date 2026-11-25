
void __fastcall Trade_CopySevenSlotsAndSignal143(int param_1)

{
  int iVar1;
  int *piVar2;
  
  Trade_SetAcceptState();
  Trade_FireAcceptUpdate();
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0xc);
  do {
    if ((((((&DAT_00b714f4)[iVar1] != piVar2[-3]) || ((&DAT_00b71708)[iVar1] != piVar2[-1])) ||
         ((&DAT_00b715c0)[iVar1] != *piVar2)) ||
        (((((&DAT_00b71680)[iVar1 * 2] != piVar2[1] || ((&DAT_00b71684)[iVar1 * 2] != piVar2[2])) ||
          (((&DAT_00b7153c)[iVar1] != piVar2[3] ||
           (((&DAT_00b71558)[iVar1 * 2] != piVar2[5] || ((&DAT_00b7155c)[iVar1 * 2] != piVar2[6]))))
          )) || ((&DAT_00b714d8)[iVar1] != piVar2[7])))) ||
       (((((&DAT_00b715a0)[iVar1] != piVar2[8] || ((&DAT_00b714b8)[iVar1] != piVar2[9])) ||
         ((&DAT_00b71628)[iVar1] != piVar2[10])) ||
        (((&DAT_00b71520)[iVar1] != piVar2[0xb] || ((&DAT_00b71650)[iVar1] != piVar2[0xc])))))) {
      (&DAT_00b714f4)[iVar1] = piVar2[-3];
      (&DAT_00b71708)[iVar1] = piVar2[-1];
      (&DAT_00b715c0)[iVar1] = *piVar2;
      (&DAT_00b71680)[iVar1 * 2] = piVar2[1];
      (&DAT_00b71684)[iVar1 * 2] = piVar2[2];
      (&DAT_00b7153c)[iVar1] = piVar2[3];
      (&DAT_00b71628)[iVar1] = piVar2[10];
      (&DAT_00b71558)[iVar1 * 2] = piVar2[5];
      (&DAT_00b7155c)[iVar1 * 2] = piVar2[6];
      (&DAT_00b714d8)[iVar1] = piVar2[7];
      (&DAT_00b715a0)[iVar1] = piVar2[8];
      (&DAT_00b714b8)[iVar1] = piVar2[9];
      (&DAT_00b71520)[iVar1] = piVar2[0xb];
      (&DAT_00b71650)[iVar1] = piVar2[0xc];
      FrameScript_SignalEventArgs(0x143,&DAT_00835154,iVar1 + 1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x10;
  } while (iVar1 < 7);
  iVar1 = Trade_ItemRecordAtSlot();
  if (DAT_00b71738 != iVar1) {
    DAT_00b71738 = Trade_ItemRecordAtSlot();
    FrameScript_SignalEventArgs(0x143,&DAT_00835154,7);
  }
  iVar1 = Trade_ItemRecordAtSlot();
  if (DAT_00b7173c != iVar1) {
    DAT_00b7173c = Trade_ItemRecordAtSlot();
    FrameScript_SignalEventArgs(0x144,&DAT_00835154,7);
  }
  iVar1 = Player_ReadCoinageAdjust();
  if (DAT_00b71740 != iVar1) {
    DAT_00b71740 = Player_ReadCoinageAdjust();
    FrameScript_SignalEvent();
    FrameScript_SignalEvent();
  }
  iVar1 = Return_DAT_00c4be74();
  if (DAT_00b71744 != iVar1) {
    DAT_00b71744 = Return_DAT_00c4be74();
    FrameScript_SignalEvent();
    return;
  }
  return;
}

