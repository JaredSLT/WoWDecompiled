
void __fastcall AddressList_Destroy(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 4);
  while ((uVar2 = *(uint *)(param_1 + 8), (uVar2 & 1) == 0 && (uVar2 != 0))) {
    AddressListNode_FreeAndUnlink();
    SMem3_FreeLockedAlways1(uVar2,s___AUAddressListNode___0085f3a4,0xfffffffe,0);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x10),s_E__build_buildWoW_WoW_Source_Wow_0085f34c,0x6b,0);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x24),s__PAUAddressListNode___0085f3c4,0xfffffffe,0);
  }
  while ((piVar4 = *(int **)(param_1 + 8), ((uint)piVar4 & 1) == 0 && (piVar4 != (int *)0x0))) {
    iVar3 = *piVar4;
    if (iVar3 != 0) {
      uVar2 = piVar4[1];
      if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
        piVar5 = (int *)((int)piVar4 + (uVar2 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar5 = (int *)(uVar2 & 0xfffffffe);
      }
      *piVar5 = iVar3;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    uVar2 = *(uint *)(param_1 + 8);
    if (((uVar2 & 1) == 0) && (uVar2 != 0)) {
      piVar4 = (int *)((int)piVar1 + (uVar2 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar2 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}

