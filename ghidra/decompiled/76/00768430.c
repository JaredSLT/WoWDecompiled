
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall
CLayoutFrame_ResizeToCopiedPoint(int *param_1,undefined4 param_2,float param_3,float param_4,float param_5,float param_6
            )

{
  int iVar1;
  undefined1 local_24 [4];
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = 0.0;
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_20 = 0.0;
  local_1c = 0.0;
  iVar1 = CLayoutFrame_TestFlag4();
  if (iVar1 != 0) {
    CLayoutFrame_RefreshOrDefer(1);
  }
  iVar1 = CLayoutFrame_CopyCachedRect(&local_14);
  if (iVar1 != 0) {
    iVar1 = CLayoutFrame_CopyCachedRect(local_24);
    if (iVar1 != 0) {
      CLayoutFrame_ReleaseAnchors();
      CLayoutFrame_SetPoint(0,param_2,0,
                   -(local_20 - (local_10 + param_5)) * (_DAT_007ff9d8 / (float)param_1[0x16]),
                   -(local_1c - (local_c + param_6)) * (_DAT_007ff9d8 / (float)param_1[0x16]),0);
      if (param_3 == DAT_007ffd74) {
        param_3 = (local_8 - local_10) / (float)param_1[0x16];
      }
      (**(code **)(*param_1 + 0x14))(param_3);
      if (param_4 == DAT_007ffd74) {
        param_4 = (local_c - local_14) / (float)param_1[0x16];
      }
      (**(code **)(*param_1 + 0x18))(param_4);
      CLayoutFrame_RefreshOrDefer(1);
      return 1;
    }
  }
  return 0;
}

