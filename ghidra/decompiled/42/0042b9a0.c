
void ServerLink_StoreTscAndTickCount(undefined8 *param_1)

{
  DWORD DVar1;
  undefined8 uVar2;
  
  uVar2 = ServerLink_ReadTsc();
  *param_1 = uVar2;
  DVar1 = GetTickCount();
  *(DWORD *)(param_1 + 1) = DVar1;
  return;
}

