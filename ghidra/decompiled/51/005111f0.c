
void __thiscall CameraClip_SyncFearYaw(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if ((*(uint *)(param_1 + 0x90) & 0x1000) == 0) {
    if (param_2 != 0) {
      CameraClip_EnterFearYaw();
      uVar2 = 0;
      uVar1 = Client_GetTickPtr(0);
      CameraClip_BeginSmooth(uVar1,uVar2);
    }
    if ((*(uint *)(param_1 + 0x90) & 0x1000) == 0) {
      return;
    }
  }
  if (param_2 == 0) {
    CameraClip_LeaveFearYaw();
    uVar1 = Client_GetTickPtr(0);
    CameraClip_BeginSmooth(uVar1,param_2);
  }
  return;
}

