
undefined4 * __thiscall COsMenuBar_CreateAttach(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  HMENU hMenu;
  uint uVar3;
  uint uVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = param_2;
  hMenu = CreateMenu();
  param_1[5] = hMenu;
  SetMenu((HWND)param_1[4],hMenu);
  param_1[6] = 0;
  uVar4 = DAT_00884e78 + 1;
  if (DAT_00884e74 < uVar4) {
    uVar3 = DAT_00884e80;
    if (DAT_00884e80 == 0) {
      if (uVar4 < 0x40) {
        uVar3 = uVar4;
        for (uVar2 = DAT_00884e78 & uVar4; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar3 = uVar2;
        }
        if (uVar3 == 0) {
          uVar3 = 1;
        }
      }
      else {
        DAT_00884e80 = 0x40;
        uVar3 = 0x40;
      }
    }
    if (uVar4 % uVar3 != 0) {
      uVar4 = (uVar3 - uVar4 % uVar3) + uVar4;
    }
    COsMenuBarPtr_SetCapacity(uVar4);
  }
  iVar1 = DAT_00884e78 * 4;
  DAT_00884e78 = DAT_00884e78 + 1;
  *(undefined4 **)(DAT_00884e7c + iVar1) = param_1;
  return param_1;
}

