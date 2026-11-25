
void __fastcall CObjectHeap_FreeSlots(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar3);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_WoW_Source_Obj_008366cc,0x1b,0);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar2 < *(uint *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AVCObjectHeap___008365d8,0xfffffffe,0);
  }
  return;
}

