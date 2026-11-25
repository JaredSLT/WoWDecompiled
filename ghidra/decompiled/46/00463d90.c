
void __thiscall CObjectHeap_Grow0xc(uint *param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  uVar4 = (int)param_2 + param_1[1];
  if (*param_1 < uVar4) {
    if (param_3 != 0) {
      uVar3 = param_1[3];
      if (uVar3 == 0) {
        if (uVar4 < 0x15) {
          uVar3 = uVar4;
          for (uVar2 = uVar4 - 1 & uVar4; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
            uVar3 = uVar2;
          }
          if (uVar3 == 0) {
            uVar3 = 1;
          }
        }
        else {
          param_1[3] = 0x15;
          uVar3 = 0x15;
        }
      }
      if (uVar4 % uVar3 != 0) {
        uVar4 = (uVar3 - uVar4 % uVar3) + uVar4;
      }
    }
    piVar1 = (int *)param_1[2];
    if (uVar4 < param_1[1]) {
      param_2 = piVar1 + uVar4 * 3;
      uVar3 = uVar4;
      do {
        if (*param_2 != 0) {
          SMem3_FreeLockedAlways1(*param_2,s_E__build_buildWoW_WoW_Source_Obj_008366cc,0x1b,0);
        }
        uVar3 = uVar3 + 1;
        param_2 = param_2 + 3;
      } while (uVar3 < param_1[1]);
    }
    *param_1 = uVar4;
    uVar3 = SMem3_ReallocCopyZeroTail(piVar1,uVar4 * 0xc,s___AVCObjectHeap___008365d8,0xfffffffe,0x10);
    param_1[2] = uVar3;
    if (uVar3 == 0) {
      uVar3 = SMem3_AllocThenZeroIfFlag8(uVar4 * 0xc,s___AVCObjectHeap___008365d8,0xfffffffe,0);
      param_1[2] = uVar3;
      if (piVar1 != (int *)0x0) {
        param_2 = (int *)param_1[1];
        if (uVar4 < param_1[1]) {
          param_2 = (int *)uVar4;
        }
        if (param_2 != (int *)0x0) {
          iVar6 = 0;
          piVar5 = piVar1;
          do {
            if (param_1[2] + iVar6 != 0) {
              CObjectHeap_MoveSlot0xc(piVar5);
            }
            if (*piVar5 != 0) {
              SMem3_FreeLockedAlways1(*piVar5,s_E__build_buildWoW_WoW_Source_Obj_008366cc,0x1b,0);
            }
            iVar6 = iVar6 + 0xc;
            piVar5 = piVar5 + 3;
            param_2 = (int *)((int)param_2 - 1);
          } while (param_2 != (int *)0x0);
        }
        SMem3_FreeLockedAlways1(piVar1,s___AVCObjectHeap___008365d8,0xfffffffe,0);
      }
    }
  }
  return;
}

