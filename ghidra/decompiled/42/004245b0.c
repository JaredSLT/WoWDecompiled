
/* loop.md: Dispatch */

void __fastcall Dispatch(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int local_24 [5];
  undefined4 local_10;
  int local_c;
  int *local_8;
  
  local_c = param_2;
  if (param_1 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  EvtContext_SwitchKeyOpcode(param_3);
  iVar3 = Dispatch_GetCachedDword();
  if (iVar3 == 0) {
    Dispatch_TestFlagBit1();
    piVar6 = (int *)(param_1 + 0x5c + local_c * 0xc);
    local_24[0] = 0;
    local_24[1] = 0;
    local_10 = 1;
    iVar3 = *piVar6;
    piVar1 = (int *)((int)local_24 + iVar3);
    local_8 = piVar6;
    if (*(int *)((int)local_24 + iVar3) != 0) {
      piVar4 = (int *)EvtHandler_NextObject(0xffffffff);
      *piVar4 = *piVar1;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)((int)local_24 + iVar3 + 4);
      *piVar1 = 0;
      *(undefined4 *)((int)local_24 + iVar3 + 4) = 0;
    }
    *piVar1 = (int)(piVar6 + 1);
    *(int *)((int)local_24 + iVar3 + 4) = piVar6[2];
    puVar5 = (undefined4 *)EvtHandler_NextObject(*piVar6);
    *puVar5 = piVar1;
    piVar6[2] = (int)local_24;
    do {
      iVar3 = *piVar6;
      uVar2 = *(uint *)((int)local_24 + iVar3 + 4);
      piVar1 = (int *)((int)local_24 + iVar3);
      if (((uVar2 & 1) != 0) || (uVar2 == 0)) break;
      if (*piVar1 != 0) {
        EvtHandler_UnlinkNode();
      }
      piVar4 = local_8;
      iVar7 = *piVar6 + uVar2;
      *piVar1 = iVar7;
      *(undefined4 *)((int)local_24 + iVar3 + 4) = *(undefined4 *)(iVar7 + 4);
      piVar6 = (int *)EvtHandler_NextObject(*piVar4);
      *piVar6 = (int)piVar1;
      *(int **)(iVar7 + 4) = local_24;
      piVar6 = local_8;
    } while ((*(int *)(uVar2 + 0x14) != 0) ||
            (iVar3 = (**(code **)(uVar2 + 8))(), piVar6 = local_8, iVar3 != 0));
    EvtHandler_UnlinkNode();
    if (local_24[0] != 0) {
      if (((local_24[1] & 1U) != 0) || (local_24[1] == 0)) {
        *(int *)(local_24[1] & 0xfffffffe) = local_24[0];
        *(int *)(local_24[0] + 4) = local_24[1];
        return;
      }
      *(int *)((int)local_24 + (local_24[1] - *(int *)(local_24[0] + 4))) = local_24[0];
      *(int *)(local_24[0] + 4) = local_24[1];
    }
  }
  return;
}

