
void __thiscall COsMenu_SetItems(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  UINT item;
  MENUITEMINFOA local_34;
  
  uVar1 = *(uint *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  *param_1 = uVar1;
  if ((param_1[2] != 0) || (uVar1 != 0)) {
    uVar3 = SMem3_ReallocCopyZeroTail(param_1[2],uVar1 * 4,s__PAVCOsMenu___00834618,0xfffffffe,0);
    param_1[2] = uVar3;
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      puVar4 = (undefined4 *)(param_1[2] + uVar3 * 4);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *(undefined4 *)(uVar3 * 4 + iVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  item = 0;
  param_1[1] = uVar1;
  if (0 < (int)uVar1) {
    do {
      iVar2 = *(int *)(param_1[2] + item * 4);
      local_34.dwTypeData = (LPSTR)(iVar2 + 8);
      local_34.cbSize = 0x30;
      local_34.fMask = 0x10;
      local_34.fType = 0;
      InsertMenuItemA((HMENU)param_1[5],item,1,&local_34);
      local_34.fMask = 4;
      local_34.hSubMenu = *(HMENU *)(iVar2 + 4);
      SetMenuItemInfoA((HMENU)param_1[5],item,1,&local_34);
      item = item + 1;
    } while ((int)item < (int)uVar1);
  }
  COsMenu_BuildAccelTable();
  Import_DrawMenuBar();
  return;
}

