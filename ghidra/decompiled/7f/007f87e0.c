
void XmlBytesToShorts_Off178(int param_1,int *param_2,byte *param_3,int *param_4,int param_5)

{
  short sVar1;
  byte *pbVar2;
  
  pbVar2 = (byte *)*param_2;
  while ((pbVar2 != param_3 && (*param_4 != param_5))) {
    sVar1 = *(short *)(param_1 + 0x178 + (uint)*pbVar2 * 2);
    if (sVar1 == 0) {
      sVar1 = (**(code **)(param_1 + 0x170))(*(undefined4 *)(param_1 + 0x174),pbVar2);
      pbVar2 = (byte *)*param_2 + (*(byte *)(*(byte *)*param_2 + 0x4c + param_1) - 3);
    }
    else {
      pbVar2 = pbVar2 + 1;
    }
    *param_2 = (int)pbVar2;
    *(short *)*param_4 = sVar1;
    *param_4 = *param_4 + 2;
    pbVar2 = (byte *)*param_2;
  }
  return;
}

