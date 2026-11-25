
void __thiscall NetClient_RouteSmsgPong(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_8;
  
  iVar2 = param_4;
  uVar1 = *(undefined4 *)(param_4 + 0x10);
  local_8 = param_1;
  CDataStore_ReadSpan(&local_8,uVar1);
  LockedAddReturnPrevious();
  *(undefined4 *)(iVar2 + 0x14) = 0;
  CDataStore_ReadU16_WorldPacket((int)&param_4 + 2);
  if (param_4._2_2_ == 0x1dd) {
    NetClient_OnPongSequence(iVar2);
    return;
  }
  *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar2 + 0x10);
  NetInternal_PushEvent(0x12,param_2,param_1,local_8,uVar1);
  return;
}

