
void __thiscall UIBindings_FillHashFromList(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  iVar2 = Player_C_CheckActionMode();
  if (iVar2 != 0) {
    piVar1 = (int *)(param_1 + 0x30 + param_3 * 0x28);
    KEYBINDING_ClearLiveChains(0);
    iVar2 = param_1 + param_2 * 0x28;
    param_2 = *(uint *)(iVar2 + 0x3c);
    if (((param_2 & 1) != 0) || (param_2 == 0)) {
      param_2 = 0;
    }
    while (((param_2 & 1) == 0 && (param_2 != 0))) {
      uVar6 = *(uint *)(param_2 + 0x14);
      uVar3 = SStr_JenkinsHashNorm(uVar6);
      if (piVar1[9] == -1) {
        piVar1[9] = 3;
        TSExplicitList_KEYBINDING_SetCount(4);
        uVar7 = 0;
        do {
          UIBindings_RebaseKeybindingList(4);
          uVar7 = uVar7 + 1;
        } while (uVar7 <= (uint)piVar1[9]);
      }
      uVar7 = piVar1[9] & uVar3;
      iVar4 = KEYBINDING_RehashIfChainLong(uVar7);
      if (iVar4 != 0) {
        uVar7 = piVar1[9] & uVar3;
      }
      puVar5 = (uint *)(**(code **)(*piVar1 + 4))(piVar1[7] + uVar7 * 0xc,0,0);
      UIBindings_SpliceKeybindingLink(puVar5,2,0);
      *puVar5 = uVar3;
      uVar3 = puVar5[5];
      if (uVar3 != uVar6) {
        if (uVar3 != 0) {
          SMem3_FreeLockedAlways1(uVar3,s__________storm_h_stpl_h_008362c0,0x8c2,0);
        }
        uVar6 = SStr_Dup(uVar6,s__________storm_h_stpl_h_008362c0,0x8c3);
        puVar5[5] = uVar6;
      }
      puVar5[6] = *(uint *)(param_2 + 0x18);
      if (*(int *)(param_2 + 0x1c) == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = SStr_Dup(*(int *)(param_2 + 0x1c),s_E__build_buildWoW_WoW_Source_Ui__00846e0c,
                             0x85);
      }
      puVar5[7] = uVar6;
      param_2 = *(uint *)(*(int *)(iVar2 + 0x34) + param_2 + 4);
      if (((param_2 & 1) != 0) || (param_2 == 0)) {
        param_2 = 0;
      }
    }
    *(uint *)(param_1 + 0xd4) = *(uint *)(param_1 + 0xd4) | 1 << ((byte)param_3 & 0x1f);
    if (param_3 == 3) {
      FrameScript_SignalEvent();
    }
  }
  return;
}

