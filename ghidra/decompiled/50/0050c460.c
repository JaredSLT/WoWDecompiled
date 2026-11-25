
void __fastcall Camera_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00808a9c;
  param_1[0x24] = param_1[0x24] & 0xffffffef;
  CameraClip_ReleaseModel48();
  CONSOLECOMMAND_UnlinkFreeByName();
  CameraClip_WriteDistancePitch();
  while (((param_1[0x98] & 1) == 0 && (param_1[0x98] != 0))) {
    CameraClip_UnlinkShake();
  }
  CameraClip_UnlinkShake();
  *param_1 = &PTR_FUN_00808904;
  if (param_1[1] != 0) {
    M2Scene_Release();
    return;
  }
  return;
}

