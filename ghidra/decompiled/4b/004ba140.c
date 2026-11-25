
void RaidInfo_AddActivePlayer(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  if (DAT_00b713e0 != 0) {
    while (*(int *)(&DAT_00b712a8)[uVar3] != 0 || ((int *)(&DAT_00b712a8)[uVar3])[1] != 0) {
      uVar3 = uVar3 + 1;
      if (DAT_00b713e0 <= uVar3) {
        return;
      }
    }
    uVar4 = TheActivePlayerGetter();
    *(undefined8 *)(&DAT_00b712a8)[uVar3] = uVar4;
    puVar1 = (undefined4 *)(&DAT_00b712a8)[uVar3];
    iVar2 = NameCache_GetOrQuery(*puVar1,puVar1[1],puVar1,thunk_RaidPending_SignalWhenCounterZero,0,0);
    if (iVar2 != 0) {
      FrameScript_SignalEvent();
      return;
    }
    DAT_00b713f0 = DAT_00b713f0 + 1;
  }
  return;
}

