
/* re-world.md: The send fan-in */

void TheSendFanIn(void)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 uVar2;
  
  iVar1 = ClientServices_GetNetConnection();
  if (iVar1 != 0) {
    uVar2 = extraout_ECX;
    ClientServices_GetNetConnection(extraout_ECX);
    NetClient_SendBufIfState6(uVar2);
  }
  return;
}

