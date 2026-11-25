
undefined4 __fastcall
CGxDevice_DeviceAdapterID(short *param_1,short *param_2,undefined4 *param_3,undefined4 *param_4)

{
  char cVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  _DISPLAY_DEVICEA *p_Var6;
  DWORD iDevNum;
  undefined4 uVar7;
  CHAR *pCVar8;
  undefined1 local_604 [1056];
  undefined4 local_1e4;
  undefined4 local_1e0;
  short local_1dc;
  short local_1d8;
  _DISPLAY_DEVICEA local_1b8;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  *param_1 = -1;
  *param_2 = -1;
  *param_3 = 0;
  *param_4 = 0;
  p_Var6 = &local_1b8;
  for (iVar4 = 0x6a; iVar4 != 0; iVar4 = iVar4 + -1) {
    p_Var6->cb = 0;
    p_Var6 = (_DISPLAY_DEVICEA *)p_Var6->DeviceName;
  }
  iDevNum = 0;
  local_c = 0;
  local_1b8.cb = 0x1a8;
  iVar4 = EnumDisplayDevicesA((LPCSTR)0x0,0,&local_1b8,0);
  while (iVar4 != 0) {
    if (((byte)local_1b8.StateFlags & 4) != 0) {
      uVar5 = 0xffffffff;
      pCVar8 = local_1b8.DeviceID;
      goto code_r0x0058bbcc;
    }
    iDevNum = iDevNum + 1;
    iVar4 = EnumDisplayDevicesA((LPCSTR)0x0,iDevNum,&local_1b8,0);
  }
  goto LAB_0058bb26;
  while( true ) {
    uVar5 = uVar5 - 1;
    cVar1 = *pCVar8;
    pCVar8 = pCVar8 + 1;
    if (cVar1 == '\0') break;
code_r0x0058bbcc:
    if (uVar5 == 0) break;
  }
  if (0x14 < ~uVar5 - 1) {
    sVar2 = DeviceAdapterID_ParseHex();
    sVar3 = DeviceAdapterID_ParseHex();
    if ((sVar2 != 0) && (sVar3 != 0)) {
      *param_1 = sVar2;
      *param_2 = sVar3;
      uVar7 = 1;
      goto LAB_0058bb94;
    }
  }
LAB_0058bb26:
  local_10 = 0;
  local_8 = (int *)0x0;
  iVar4 = CGxDeviceD3d__ILoadD3dLib();
  uVar7 = local_c;
  if (iVar4 != 0) {
    iVar4 = (**(code **)(*local_8 + 0x14))(local_8,0,0,local_604);
    if (-1 < iVar4) {
      *param_1 = local_1dc;
      *param_2 = local_1d8;
      *param_3 = local_1e0;
      *param_4 = local_1e4;
      local_c = 1;
    }
    CGxDeviceD3d_ReleaseAndFreeLib();
    uVar7 = local_c;
  }
LAB_0058bb94:
  CGxDevice_LogIfFileOpen(s_CGxDevice__DeviceAdapterID____RE_0085a8a8,uVar7,*param_1,*param_2,*param_3,*param_4
              );
  return uVar7;
}

