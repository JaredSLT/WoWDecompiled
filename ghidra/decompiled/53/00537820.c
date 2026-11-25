
void __thiscall NetClient_StartConnectFromInitialized(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 local_404 [1024];
  
  if (*(int *)(param_1 + 0x70) != 2) {
    SErr_FatalViaStack08(s_Expected__m_netState____NS_INITI_00855710,*(int *)(param_1 + 0x70));
    return;
  }
  uVar2 = 0x2382;
  SStr_CopyCapped(local_404,param_2,0x400);
  puVar1 = (undefined1 *)SStr_Chr_EqualsScan();
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = 0;
    uVar2 = thunk_Crt_ParseSignedDecimal(puVar1 + 1);
  }
  *(undefined4 *)(param_1 + 0x70) = 3;
  CritSec_StoreByte120ClearFlags(0);
  *(undefined4 *)(param_1 + 0x70) = 2;
  NetClient_OpenSocketFromInitialized(local_404,uVar2);
  return;
}

