
/* WARNING: Removing unreachable block (ram,0x0042f05e) */

void __fastcall COsMenu_BuildAccelTable(int param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  HACCEL pHVar4;
  int iVar5;
  int local_28;
  undefined1 local_1c [8];
  undefined4 local_14;
  ushort local_10;
  int local_c;
  int local_8;
  
  local_c = param_1;
  if (*(HACCEL *)(param_1 + 0x18) != (HACCEL)0x0) {
    DestroyAcceleratorTable(*(HACCEL *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  local_28 = 0;
  local_8 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      iVar5 = 0;
      pbVar1 = *(byte **)(*(int *)(param_1 + 8) + local_8 * 4);
      iVar2 = Import_GetMenuItemCount();
      if (0 < iVar2) {
        do {
          iVar2 = COsMenu_CopyAccelSlot(iVar5,local_1c);
          if (iVar2 != 0) {
            PackKeyFlags_MapKeyCode_Field4();
            local_10 = (ushort)*pbVar1 << 8 | (ushort)iVar5;
            iVar2 = local_28 + 1;
            if (iVar2 != 0) {
              uVar3 = COsMenu_Pow2Clamp42(iVar2);
              uVar3 = COsMenu_AlignUp(iVar2,uVar3);
              tagACCEL_SetCapacity(uVar3);
            }
            *(undefined4 *)(local_28 * 6) = local_14;
            *(ushort *)((undefined4 *)(local_28 * 6) + 1) = local_10;
            param_1 = local_c;
            local_28 = local_28 + 1;
          }
          iVar5 = iVar5 + 1;
          iVar2 = Import_GetMenuItemCount();
        } while (iVar5 < iVar2);
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)(param_1 + 4));
    if (local_28 != 0) {
      pHVar4 = CreateAcceleratorTableA((LPACCEL)0x0,local_28);
      *(HACCEL *)(param_1 + 0x18) = pHVar4;
    }
  }
  return;
}

