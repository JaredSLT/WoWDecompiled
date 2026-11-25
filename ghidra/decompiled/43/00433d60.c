
void __thiscall OsGuiTree_PushImageClearRecord(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_2c;
  undefined4 local_28;
  int local_14;
  
  local_2c = 2;
  local_28 = param_2;
  SendMessageA(*(HWND *)(param_1 + 0x14),0x110c,0,(LPARAM)&local_2c);
  iVar2 = ImageList_GetImageCount(*(HIMAGELIST *)(param_1 + 0x2c));
  if ((0 < local_14) && (local_14 < iVar2)) {
    uVar7 = *(uint *)(param_1 + 0x34) + 1;
    if (*(uint *)(param_1 + 0x30) < uVar7) {
      uVar6 = *(uint *)(param_1 + 0x3c);
      if (uVar6 == 0) {
        if (uVar7 < 0x40) {
          uVar6 = uVar7;
          for (uVar1 = *(uint *)(param_1 + 0x34) & uVar7; uVar1 != 0; uVar1 = uVar1 - 1 & uVar1) {
            uVar6 = uVar1;
          }
          if (uVar6 == 0) {
            uVar6 = 1;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x3c) = 0x40;
          uVar6 = 0x40;
        }
      }
      if (uVar7 % uVar6 != 0) {
        uVar7 = (uVar6 - uVar7 % uVar6) + uVar7;
      }
      iVar2 = *(int *)(param_1 + 0x38);
      *(uint *)(param_1 + 0x30) = uVar7;
      iVar3 = SMem3_ReallocCopyZeroTail(iVar2,uVar7 * 4,s__H_0082f25c,0xfffffffe,0x10);
      *(int *)(param_1 + 0x38) = iVar3;
      if (iVar3 == 0) {
        uVar4 = SMem3_AllocThenZeroIfFlag8(uVar7 * 4,s__H_0082f25c,0xfffffffe,0);
        *(undefined4 *)(param_1 + 0x38) = uVar4;
        if (iVar2 != 0) {
          if (*(uint *)(param_1 + 0x34) <= uVar7) {
            uVar7 = *(uint *)(param_1 + 0x34);
          }
          uVar6 = 0;
          if (uVar7 != 0) {
            do {
              puVar5 = (undefined4 *)(*(int *)(param_1 + 0x38) + uVar6 * 4);
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *(undefined4 *)(uVar6 * 4 + iVar2);
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar7);
          }
          SMem3_FreeLockedAlways1(iVar2,s__H_0082f25c,0xfffffffe,0);
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x34);
    *(int *)(param_1 + 0x34) = iVar2 + 1;
    *(int *)(*(int *)(param_1 + 0x38) + iVar2 * 4) = local_14;
  }
  puVar5 = (undefined4 *)Tvm_RecordFromItemLParam(param_2);
  *puVar5 = 0;
  return;
}

