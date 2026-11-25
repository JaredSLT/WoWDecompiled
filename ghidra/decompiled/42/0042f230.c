
undefined4 * __thiscall COsDialog_CreateIndirect(undefined4 *param_1,HWND param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  HWND pHVar3;
  uint uVar4;
  uint uVar5;
  DLGTEMPLATE local_1c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *param_1 = &PTR_FUN_00801810;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = DAT_00834438;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  param_1[0xf] = 0;
  param_1[0xe] = 1;
  param_1[0x10] = param_3;
  local_1c.style = 0x80c00004;
  local_1c.dwExtendedStyle = 0;
  local_1c.cdit = 0;
  local_1c.x = 0;
  local_1c.y = 0;
  local_1c.cx = 10;
  local_1c.cy = 10;
  local_a = 0;
  local_8 = 0;
  local_6 = 0;
  if ((param_3 & 2) != 0) {
    local_1c.style = (DWORD)&DAT_00cf0000;
  }
  if ((param_3 & 1) != 0) {
    local_1c.style = local_1c.style | 0x40000;
  }
  if ((param_3 & 8) != 0) {
    local_1c.style = local_1c.style | 0x80000;
  }
  pHVar3 = CreateDialogIndirectParamA(DAT_00884e9c,&local_1c,param_2,OsGui_DispatchWindowMessage,0);
  param_1[1] = pHVar3;
  CallOsGuiPointer();
  uVar5 = DAT_00884e8c + 1;
  if (DAT_00884e88 < uVar5) {
    uVar4 = DAT_00884e94;
    if (DAT_00884e94 == 0) {
      if (uVar5 < 0x40) {
        uVar4 = uVar5;
        for (uVar2 = DAT_00884e8c & uVar5; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar4 = uVar2;
        }
        if (uVar4 == 0) {
          uVar4 = 1;
        }
      }
      else {
        DAT_00884e94 = 0x40;
        uVar4 = 0x40;
      }
    }
    if (uVar5 % uVar4 != 0) {
      uVar5 = (uVar4 - uVar5 % uVar4) + uVar5;
    }
    COsDialogPtr_SetCapacity(uVar5);
  }
  iVar1 = DAT_00884e8c * 4;
  DAT_00884e8c = DAT_00884e8c + 1;
  *(undefined4 **)(DAT_00884e90 + iVar1) = param_1;
  COsDialog_ReleaseOrCaptureHwnds(1);
  return param_1;
}

