
void __thiscall CSimpleEditBox_SetHistoryLines(int param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  uint local_8;
  
  uVar3 = param_2;
  if (param_2 != *(uint *)(param_1 + 0x394)) {
    if (param_2 == 0) {
      CSimpleEditBox_FreeEditHistory();
      *(uint *)(param_1 + 0x390) = 0;
      *(undefined4 *)(param_1 + 0x394) = 0;
      *(undefined4 *)(param_1 + 0x398) = 0;
    }
    else {
      piVar2 = *(int **)(param_1 + 0x398);
      uVar6 = param_2;
      if (param_2 < *(uint *)(param_1 + 0x394)) {
        do {
          CSimpleEditBox_FreeHistoryText();
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0x394));
      }
      *(uint *)(param_1 + 0x390) = param_2;
      iVar4 = SMem3_ReallocCopyZeroTail(piVar2,param_2 * 8,s___AUEditHistory_CSimpleEditBox___00879ad4,0xfffffffe
                           ,0x10);
      *(int *)(param_1 + 0x398) = iVar4;
      if (iVar4 == 0) {
        uVar5 = SMem3_AllocThenZeroIfFlag8(param_2 * 8,s___AUEditHistory_CSimpleEditBox___00879ad4,0xfffffffe,0);
        *(undefined4 *)(param_1 + 0x398) = uVar5;
        if (piVar2 != (int *)0x0) {
          local_8 = param_2;
          if (*(uint *)(param_1 + 0x394) <= param_2) {
            local_8 = *(uint *)(param_1 + 0x394);
          }
          param_2 = 0;
          piVar7 = piVar2;
          if (local_8 != 0) {
            do {
              puVar1 = (undefined4 *)(*(int *)(param_1 + 0x398) + param_2 * 8);
              if (puVar1 != (undefined4 *)0x0) {
                if (*piVar7 == 0) {
                  uVar5 = 0;
                }
                else {
                  uVar5 = SStr_Dup(*piVar7,s_E__build_buildWoW_ENGINE_Source__00879af8,0x17e);
                }
                *puVar1 = uVar5;
                puVar1[1] = piVar7[1];
              }
              CSimpleEditBox_FreeHistoryText();
              param_2 = param_2 + 1;
              piVar7 = piVar7 + 2;
            } while (param_2 < local_8);
          }
          SMem3_FreeLockedAlways1(piVar2,s___AUEditHistory_CSimpleEditBox___00879ad4,0xfffffffe,0);
        }
      }
      for (uVar6 = *(uint *)(param_1 + 0x394); uVar6 < uVar3; uVar6 = uVar6 + 1) {
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x398) + uVar6 * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          puVar1[1] = 0;
        }
      }
      *(uint *)(param_1 + 0x394) = uVar3;
    }
  }
  *(uint *)(param_1 + 0x388) = uVar3;
  if ((int)uVar3 <= *(int *)(param_1 + 0x38c)) {
    if (uVar3 != 0) {
      *(uint *)(param_1 + 0x38c) = uVar3 - 1;
      return;
    }
    *(undefined4 *)(param_1 + 0x38c) = 0;
  }
  return;
}

