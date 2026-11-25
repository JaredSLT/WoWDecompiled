
void __thiscall CObjectHeap_Assign0xc(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = param_2;
  uVar2 = 0;
  if (param_1[1] != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(param_1[2] + iVar3) != 0) {
        SMem3_FreeLockedAlways1(*(int *)(param_1[2] + iVar3),s_E__build_buildWoW_WoW_Source_Obj_008366cc,0x1b,0
                    );
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar2 < (uint)param_1[1]);
  }
  *param_1 = param_2;
  if ((param_1[2] != 0) || (param_2 != 0)) {
    iVar3 = SMem3_ReallocCopyZeroTail(param_1[2],param_2 * 0xc,s___AVCObjectHeap___008365d8,0xfffffffe,0);
    param_1[2] = iVar3;
    if (param_2 != 0) {
      iVar3 = 0;
      do {
        if (param_1[2] + iVar3 != 0) {
          CObjectHeap_MoveSlot0xc(iVar3 + param_3);
        }
        iVar3 = iVar3 + 0xc;
        param_2 = param_2 + -1;
      } while (param_2 != 0);
    }
  }
  param_1[1] = iVar1;
  return;
}

