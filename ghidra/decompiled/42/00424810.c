
void __fastcall EvtKeyDown_SyncQueue(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  
  bVar3 = false;
  Import_EnterCriticalSection();
  uVar5 = *(uint *)(param_1 + 0x1d0);
  piVar1 = (int *)(param_1 + 0x1cc);
  if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
    uVar5 = 0;
  }
  while (((uVar5 & 1) == 0 && (uVar5 != 0))) {
    if (*(int *)(uVar5 + 8) == param_2) {
      uVar7 = *(uint *)(*(int *)(param_1 + 0x1c8) + uVar5 + 4);
      bVar3 = true;
      if (((uVar7 & 1) != 0) || (uVar7 == 0)) {
        uVar7 = 0;
      }
      EvtKeyDown_UnlinkNode();
      SMem3_FreeLockedAlways1(uVar5,s___AUEvtKeyDown___00832dac,0xfffffffe,0);
      uVar5 = uVar7;
    }
    else {
      uVar5 = *(uint *)(*(int *)(param_1 + 0x1c8) + uVar5 + 4);
    }
  }
  if (*param_3 == 8) {
    puVar6 = (undefined4 *)0x0;
    if (bVar3) {
      *param_3 = 10;
    }
    puVar4 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0xc,s___AUEvtKeyDown___00832dac,0xfffffffe,8);
    piVar8 = piVar1;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar6 = puVar4;
      piVar8 = (int *)(*(int *)(param_1 + 0x1c8) + (int)puVar4);
    }
    if (*piVar8 != 0) {
      EvtKeyDown_UnlinkNode();
    }
    iVar2 = *piVar1;
    *piVar8 = iVar2;
    piVar8[1] = *(int *)(iVar2 + 4);
    *(undefined4 **)(iVar2 + 4) = puVar6;
    *piVar1 = (int)piVar8;
    puVar6[2] = param_2;
  }
  Import_LeaveCriticalSection_3();
  return;
}

