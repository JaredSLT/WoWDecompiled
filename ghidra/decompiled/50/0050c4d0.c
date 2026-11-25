
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall CameraClip_WriteDistancePitch(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 local_108 [256];
  undefined4 local_8;
  
  iVar1 = WTF_Account_OpenFile();
  if ((iVar1 != 0) && (iVar1 != -1)) {
    local_8 = 0;
    SStr_PrintfVaStack(local_108,0x100,s_cameraDistance__f_0084ffd8,(double)*(float *)(param_1 + 0x198));
    puVar3 = &local_8;
    uVar2 = SStr_Len(local_108);
    OsFile_WriteFile(uVar2,puVar3);
    SStr_PrintfVaStack(local_108,0x100,s_cameraPitch__f_0084ffc8,
                 (double)(*(float *)(param_1 + 0x1e0) * _DAT_00803a78));
    puVar3 = &local_8;
    uVar2 = SStr_Len(local_108);
    OsFile_WriteFile(uVar2,puVar3);
    CloseHandle_SkipInvalid();
  }
  return;
}

