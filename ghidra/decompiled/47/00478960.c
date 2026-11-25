
void __thiscall CharComponent_ClearEquipSlot4a8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 0x4a8 + param_2 * 4) != 0) {
    *(undefined1 *)(param_1 + 10) = 1;
    if (param_2 == 0) {
      uVar1 = C0df78_LookupPositiveCount();
      *(undefined4 *)(param_1 + 0x144) = uVar1;
      CharComponent_ReleaseM2NodeForSlot();
      iVar2 = C0df28_FindRowByTriple();
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x148) = *(int *)(iVar2 + 0x18) + 100;
        *(int *)(param_1 + 0x150) = *(int *)(iVar2 + 0x1c) + 300;
        *(int *)(param_1 + 0x14c) = *(int *)(iVar2 + 0x20) + 200;
        *(undefined4 *)(param_1 + 0x160) = 0x2be;
      }
      *(undefined4 *)(param_1 + 0x4a8) = 0;
      return;
    }
    if (param_2 == 1) {
      CharComponent_ReleaseM2NodeForSlot();
      CharComponent_ReleaseM2NodeForSlot();
      *(undefined4 *)(param_1 + 0x4ac) = 0;
      return;
    }
    if (param_2 == 0xb) {
      CharComponent_ReleaseM2NodeForSlot();
      *(undefined4 *)(param_1 + 0x4d4) = 0;
      return;
    }
    if (param_2 == 10) {
      *(undefined4 *)(param_1 + 0x180) = 0x5dd;
      *(undefined4 *)(param_1 + 0x4d0) = 0;
      return;
    }
    if (param_2 == 9) {
      *(undefined4 *)(param_1 + 0x180) = 0x5dd;
      CharComponent_ReleaseTexRangeFromIndex(4);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x4a8 + param_2 * 4);
    *(undefined4 *)(param_1 + 0x4a8 + param_2 * 4) = 0;
    puVar3 = &DAT_00b42424;
    do {
      (*(code *)*puVar3)(param_2,uVar1,0);
      puVar3 = puVar3 + 1;
    } while ((int)puVar3 < 0xb42444);
  }
  return;
}

