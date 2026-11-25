
undefined4 WorldFrame_CameraCommitAxis1_DAT_00cf0bc8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 1;
  uVar2 = DAT_00cf0bc8;
  WorldFrame_GetCamera(1,DAT_00cf0bc8);
  CameraClip_CommitAxisValue(uVar1,uVar2);
  return 0;
}

