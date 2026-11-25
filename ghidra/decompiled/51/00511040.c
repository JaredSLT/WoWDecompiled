
void __thiscall CameraClip_SetFlag100ThenSmooth(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x90);
  *(uint *)(param_1 + 0x90) = uVar1 & 0xffffbfff;
  if ((uVar1 & 0x100) == 0) {
    if (param_2 != 0) {
      uVar1 = uVar1 & 0xffffbfff | 0x100;
LAB_0051107a:
      *(uint *)(param_1 + 0x90) = uVar1;
    }
  }
  else if (param_2 == 0) {
    uVar1 = uVar1 & 0xffffbeff;
    goto LAB_0051107a;
  }
  uVar1 = *(uint *)(param_1 + 0x90);
  iVar2 = FollowMode_GateFlag100();
  if ((uVar1 & 0x2000) == 0) {
    if (iVar2 == 0) goto LAB_005110cd;
    CameraClip_PushYawFacing();
    uVar1 = *(uint *)(param_1 + 0x90) | 0x2000;
  }
  else {
    if (iVar2 != 0) goto LAB_005110cd;
    CameraClip_PopYawFacing();
    uVar1 = *(uint *)(param_1 + 0x90) & 0xffffdfff;
  }
  *(uint *)(param_1 + 0x90) = uVar1;
LAB_005110cd:
  uVar4 = 0;
  uVar3 = Client_GetTickPtr(0);
  CameraClip_BeginSmooth(uVar3,uVar4);
  return;
}

