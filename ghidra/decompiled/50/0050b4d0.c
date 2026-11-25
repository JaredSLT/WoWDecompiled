
undefined4 WorldFrame_CameraCommitAxisValue(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  uVar2 = DAT_00cf0bc8;
  WorldFrame_GetCamera(0,DAT_00cf0bc8);
  CameraClip_CommitAxisValue(uVar1,uVar2);
  return 0;
}

