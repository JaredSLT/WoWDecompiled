
bool CameraClip_ViewAllowsSmooth(undefined4 param_1)

{
  int iVar1;
  
  if (*(int *)(DAT_00be0f1c + 0x28) != 0) {
    return true;
  }
  iVar1 = CameraClip_ViewEqualsCvars(param_1);
  return iVar1 != 0;
}

