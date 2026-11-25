
void __thiscall CGxDevice_SetSlot4c_If24fcChanged(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = param_2 * 0x54 + 0x24fc + param_1;
  if (*(int *)(param_2 * 0x54 + 0x2548 + param_1) != param_3) {
    pbVar1 = (byte *)(iVar2 + 0x50);
    *pbVar1 = *pbVar1 | 1;
    *(int *)(iVar2 + 0x4c) = param_3;
  }
  return;
}

