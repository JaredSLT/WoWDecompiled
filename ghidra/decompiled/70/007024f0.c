
void __fastcall EVENTLISTENERNODE_FreeOwnedNodes(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  uVar3 = 0;
  if (uVar1 != 0) {
    do {
      uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar3 * 4) * 0x10 + DAT_00ceef68 + 0xc);
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
        uVar2 = 0;
      }
      while (((uVar2 & 1) == 0 && (uVar2 != 0))) {
        if (*(int *)(uVar2 + 8) == param_1) {
          EVENTLISTENERNODE_Unlink();
          SMem3_FreeLockedAlways1(uVar2,s___AUEVENTLISTENERNODE___00872a08,0xfffffffe,0);
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)(uVar2 + 4);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x1c),s__I_00832e00,0xfffffffe,0);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

