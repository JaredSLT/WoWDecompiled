
void __fastcall Sched_ClearSlotCbsDrainNull(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (param_1 != 0) {
    if (param_2 != 0) {
      Import_EnterCriticalSection();
      iVar1 = *(int *)(*(int *)(param_1 + 0x1dc) + param_2 * 4);
      if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x18) != 0 || (*(int *)(iVar1 + 0x20) != 0)))) {
        *(undefined4 *)(iVar1 + 0x18) = 0;
        *(undefined4 *)(iVar1 + 0x20) = 0;
        iVar1 = *(int *)(param_1 + 0x1f8);
        while (((iVar1 != 0 && (piVar2 = (int *)**(int **)(param_1 + 0x1fc), piVar2[6] == 0)) &&
               (piVar2[8] == 0))) {
          if (iVar1 != 0) {
            PtrVec_PAX_HeapRemoveAt(0);
          }
          iVar1 = *piVar2;
          if (iVar1 != 0) {
            uVar6 = *(uint *)(param_1 + 0x1e8) + 1;
            if (*(uint *)(param_1 + 0x1e4) < uVar6) {
              uVar4 = *(uint *)(param_1 + 0x1f0);
              if (uVar4 == 0) {
                if (uVar6 < 0x40) {
                  uVar4 = uVar6;
                  for (uVar3 = *(uint *)(param_1 + 0x1e8) & uVar6; uVar3 != 0;
                      uVar3 = uVar3 - 1 & uVar3) {
                    uVar4 = uVar3;
                  }
                  if (uVar4 == 0) {
                    uVar4 = 1;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x1f0) = 0x40;
                  uVar4 = 0x40;
                }
              }
              uVar5 = ArrayGrow_AlignUp(uVar6,uVar4);
              PtrVec_I_SetCapExact(uVar5);
            }
            piVar2 = (int *)(*(int *)(param_1 + 0x1ec) + *(int *)(param_1 + 0x1e8) * 4);
            *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + 1;
            if (piVar2 != (int *)0x0) {
              *piVar2 = iVar1;
            }
          }
          iVar1 = *(int *)(param_1 + 0x1f8);
        }
      }
      Import_LeaveCriticalSection_3();
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

